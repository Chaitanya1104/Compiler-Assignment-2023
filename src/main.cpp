#include "code.h"
#include<cstring>
using namespace std;
namespace fs = std::filesystem;

extern FILE* yyin;
extern FILE* yyout;

symbol *currentSymbol;
symbolTable *currentSymbolTable;
symbolTable *globalSymbolTable;
map<string,map<string,int>> identiferToOffset;
vector<vector<pair<int,int>>> switchCaseHandling;
quadList quadTable;
string data_type;
int SymbolTableCount = 0; 
string blockName = "";
string input_file = "";
string output_dir = "";   
string base_name = "";
string tac_output_file = "";
string symtab_output_file = "";
string new_tac_output_file = "";
string code_gen_output_file = "";

int main(int argc, char* argv[]) {
    if (argc < 2) {
        cout << "To use, please provide arguments.\n";
        cout << "Use: ./bin/tac --help for usage instructions.\n";
        return 0;
    }

    // Help message
    if (argc==2 && string(argv[1]) == "--help") {
        cout << "\033[1;34m\nUsage:\033[0m\n";
        cout << "  \033[1;33m./bin/CodeGen --input=<input_file> \033[0m\n";
        cout << "                 or                              \n";
        cout << "  \033[1;33m./bin/CodeGen --input=<input_file>  --output=<output_dir>\033[0m\n\n";
        cout << "\033[1;34mOptions:\033[0m\n";
        cout << "  \033[1;33m--help\033[0m                   Display this help message.\n";
        cout << "  \033[1;33m--input=<input_file>\033[0m     Specify the input file to process.\n";
        cout << "                           Example: --input=./Testcases/array.cpp\n";
        cout << "  \033[1;33m--output=<output_dir>\033[0m    Directory for outputs (default ./output).\n";
        cout << "                           Example: --output=./results\n";
        cout << "                           Then → ./results/array/array_tac.txt\n";
        cout << "                                ./results/array/array_symbol_table.txt\n\n";
        return 0;
    }

    for (int i = 1; i < argc; ++i) {
        string arg = argv[i];
        if (arg.starts_with("--input=")) {
            input_file = arg.substr(8);
        } else if (arg.starts_with("--output=")) {
            output_dir = arg.substr(9);
        } else {
            cerr << "Unknown argument: " << arg << "\n";
            return 1;
        }
    }

    if (input_file.empty()) {
        cerr << "\n\033[1;31mError:\033[0m  No input file specified. Use \033[1;33m--input=<filename>\033[0m\n\n";
        return 1;
    }

    // Initialize global state required by lexer/parser before parsing begins.
    globalSymbolTable = new symbolTable("Global");
    currentSymbolTable = globalSymbolTable;
    currentSymbol = nullptr;

    fs::path input_path(input_file);
    base_name = input_path.stem().string();  

    fs::path output_subdir;
    if (output_dir.empty()) {
        output_subdir = fs::path("./output") / base_name;
    } else {
        output_subdir = fs::path(output_dir) / base_name;
    }
    fs::create_directories(output_subdir);

    tac_output_file = (output_subdir / (base_name + "_tac.out")).string();
    symtab_output_file = (output_subdir / (base_name + "_symbol_table.txt")).string();

    yyin = fopen(input_file.c_str(), "r");
    if (!yyin) {
        perror(("Failed to open input file: " + input_file).c_str());
        return 1;
    }
    yyout = stdout;
    cout << "\n\033[1;32mRunning tac on Input : \033[0m" << input_file << "\n";
    yyparse();   
    ofstream tacOut(tac_output_file);
    if (!tacOut) {
        cerr << "Failed to create TAC output file: " << tac_output_file << "\n";
    } else {
        for (auto &it : quadTable.array)
        {
            if (it.result == "" && it.opcode!="return")
            {
                it.result = convIntToStr(nextinstr());
            }
        }
        for(auto &it:switchCaseHandling){
            for(int i=1;i<it.size();i++){
                quadTable.array[it[i].first].result = to_string(it[i].second);
            }
        }
        quadTable.print(tacOut);
        cout << "\033[1;32mTAC output saved in : \033[0m" << tac_output_file << "\n";
    }

    ofstream symtabOut(symtab_output_file);
    if (!symtabOut) {
        cerr << "Failed to create symbol table output file: " << symtab_output_file << "\n";
    } else {
        for(auto &it : globalSymbolTable->table){
            if(it.nestedTable!=NULL){
                if(it.nestedTable->name == it.name){
                    it.nestedTable->calculateOffset(0,it.name);
                    it.nestedTable->removeStatic();
                }
            }
        }
        print_symbol_table(symtabOut);
        cout << "\033[1;32mSymbol table saved in : \033[0m" << symtab_output_file << "\n";
    }

    code_gen_output_file = (output_subdir / (base_name + ".s")).string();

    new_tac_output_file = (output_subdir / (base_name + "_new_3ac.out")).string();
    ofstream CodeGenOut(code_gen_output_file);
    ofstream newtacOut(new_tac_output_file);
    if (!symtabOut) {
        cerr << "Failed to create symbol table output file: " << code_gen_output_file << "\n";
    } else {
        generateMIPS(tac_output_file, newtacOut, code_gen_output_file);
        cout << "\033[1;32mSymbol table saved in : \033[0m" << code_gen_output_file << "\n";
    }


    fclose(yyin);
    return 0;
}
