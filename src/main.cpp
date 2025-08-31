#include <iostream>
#include <cstdio>
#include <cstdlib>
#include <string>
#include <filesystem>
using namespace std;
namespace fs = std::filesystem;

extern "C" {
    int yylex(void);
    int yywrap(void);
    int yyparse(void);
    extern FILE* yyin;
    extern FILE* yyout;
}

extern int line_no;
extern int col_no;
extern int prev_line_no;
extern int prev_col_no;

extern void lex_header();
extern void lex_footer();
extern void print_symbol_table();
extern int print_tokens_enabled;


string input_file = "";
string output_dir = "";   
string base_name = "";
string lex_output_file = "";
string parse_output_file = "";

// Flags
bool run_lexer = false;
bool run_parser = false;

int main(int argc, char* argv[]) {
    if (argc < 2) {
        cout << "To use, please provide arguments.\n";
        cout << "Use: ./bin/parser --help for usage instructions.\n";
        return 0;
    }

    // Help message
    if (argc==2 && string(argv[1]) == "--help") {
        cout << "\033[1;34m\nUsage:\033[0m\n";
        cout << "  \033[1;33m./bin/parser --input=<input_file> [options]\033[0m\n";
        cout << "                 or                              \n";
        cout << "  \033[1;33m./bin/parser --input=<input_file> [options] --output=<output_dir>\033[0m\n\n";
        cout << "\033[1;34mOptions:\033[0m\n";
        cout << "  \033[1;33m-l\033[0m                       Run only the lexer.\n";
        cout << "  \033[1;33m-p\033[0m                       Run the parser (which also calls lexer).\n";
        cout << "  \033[1;33m-all\033[0m                     You can do both lexer and parser together.\n";
        cout << "  \033[1;33m--help\033[0m                   Display this help message.\n";
        cout << "  \033[1;33m--input=<input_file>\033[0m     Specify the input file to process.\n";
        cout << "                           Example: --input=./Testcases/array.cpp\n";
        cout << "  \033[1;33m--output=<output_dir>\033[0m   Directory for outputs (default ./output).\n";
        cout << "                           Example: --output=./results\n";
        cout << "                           Then → ./results/array/array_lex_file.txt\n";
        cout << "                                ./results/array/array_parser_file.txt\n\n";
        return 0;
    }

    // Parse command-line arguments
    for (int i = 1; i < argc; ++i) {
        string arg = argv[i];
        if (arg.starts_with("--input=")) {
            input_file = arg.substr(8);
        } else if (arg.starts_with("--output=")) {
            output_dir = arg.substr(9);
        } else if (arg == "-l") {
            run_lexer = true;
        } else if (arg == "-p") {
            run_parser = true;
        } else if (arg == "-all") {
            run_lexer = true;
            run_parser = true;
        } else {
            cerr << "Unknown argument: " << arg << "\n";
            return 1;
        }
    }

    if (input_file.empty()) {
        cerr << "\n\033[1;31mError:\033[0m  No input file specified. Use \033[1;33m--input=<filename>\033[0m\n\n";
        return 1;
    }

    // Extract base filename without extension (e.g., array from array.c)
    fs::path input_path(input_file);
    base_name = input_path.stem().string();  

    // Decide output directory
    fs::path output_subdir;
    if (output_dir.empty()) {
        // If no --output specified → use current directory with base_name
        output_subdir = fs::path("./") / base_name;
    } else {
        // If --output specified → put inside that dir
        output_subdir = fs::path(output_dir) / base_name;
    }
    fs::create_directories(output_subdir);

    // Build output file paths
    lex_output_file   = (output_subdir / (base_name + "_lex_file.txt")).string();
    parse_output_file = (output_subdir / (base_name + "_parser_file.txt")).string();

    // Open input file
    yyin = fopen(input_file.c_str(), "r");
    if (!yyin) {
        perror(("Failed to open input file: " + input_file).c_str());
        return 1;
    }

    if (run_lexer && run_parser){
        FILE* lex_out = fopen(lex_output_file.c_str(), "w");
        if (!lex_out) {
            perror(("Failed to open lexer output: " + lex_output_file).c_str());
            fclose(yyin);
            return 1;
        }
        yyout = lex_out;
        print_tokens_enabled = 1;  
        cout << "\n\033[1;32mRunning lexer and parser on Input : \033[0m" << input_file << "\n";
        lex_header();
        while (yylex()) {}
        lex_footer();
        // cout << "\033[1;32mLexer output saved in : \033[0m"  << lex_output_file << "\n\n";

        fclose(lex_out);

        rewind(yyin);
        line_no = 1;
        col_no = 1;
        prev_line_no = 1;
        prev_col_no = 1;


        FILE* parse_out = fopen(parse_output_file.c_str(), "w");
        if (!parse_out) {
            perror(("Failed to open parser output: " + parse_output_file).c_str());
            fclose(yyin);
            return 1;
        }
        yyout = parse_out;
        print_tokens_enabled = 0; 
        // cout << "\n\033[1;32mRunning parser on Input : \033[0m" << input_file << "\n";
        yyparse();   // parser internally calls yylex()
        print_symbol_table();
        cout << "\033[1;32mLexer output file saved in : \033[0m"  << lex_output_file << "\n";
        cout << "\033[1;32mParser output file saved in : \033[0m"  << parse_output_file << "\n\n";

        fclose(parse_out);

    }

    // Run lexer only
    else if (run_lexer) {
        FILE* lex_out = fopen(lex_output_file.c_str(), "w");
        if (!lex_out) {
            perror(("Failed to open lexer output: " + lex_output_file).c_str());
            fclose(yyin);
            return 1;
        }
        yyout = lex_out;
        print_tokens_enabled = 1;  
        cout << "\n\033[1;32mRunning lexer on Input : \033[0m" << input_file << "\n";
        lex_header();
        while (yylex()) {}
        lex_footer();
        cout << "\033[1;32mLexer output saved in : \033[0m"  << lex_output_file << "\n\n";

        fclose(lex_out);
    }

    // Run parser (automatically calls lexer inside)
    else if (run_parser) {
        rewind(yyin);
        line_no = 1;
        col_no = 1;
        prev_line_no = 1;
        prev_col_no = 1;


        FILE* parse_out = fopen(parse_output_file.c_str(), "w");
        if (!parse_out) {
            perror(("Failed to open parser output: " + parse_output_file).c_str());
            fclose(yyin);
            return 1;
        }
        yyout = parse_out;
        print_tokens_enabled = 0; 
        cout << "\n\033[1;32mRunning parser on Input : \033[0m" << input_file << "\n";
        yyparse();   // parser internally calls yylex()
        print_symbol_table();
        cout << "\033[1;32mParser output saved in : \033[0m"  << parse_output_file << "\n\n";

        fclose(parse_out);
    }

    if (!run_lexer && !run_parser) {
        cout << "Neither lexer nor parser invoked. Use '-l' or '-p'.\n";
    }

    fclose(yyin);
    return 0;
}
