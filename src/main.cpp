#include <iostream>
#include <cstdio>
#include <cstdlib>
#include <string>
#include <filesystem>
using namespace std;

extern "C" {
    int yylex();
    int yywrap();
    extern FILE* yyin;   
    extern FILE* yyout;
}

extern void header();
extern void footer(); 

string input_file = "";
string output_arg = "";
string final_output_file = "output.txt";
bool run_lexer = false;

int main(int argc, char* argv[]) {
    if (argc < 2) {
        cout << "To use the lexer, please provide arguments.\n";
        cout << "Use: ./bin/lexer --help for usage instructions.\n";
        return 0;
    }

    if (argc==2 && string(argv[1]) == "--help") {
        cout << "\033[1;34m\nUsage:\033[0m\n";
        cout << "  \033[1;33m./bin/lexer --input=<input_file> [options]\033[0m\n";
        cout << "                 or                              \n";
        cout << "  \033[1;33m./bin/lexer --input=<input_file> [options] --output=<output_path>\033[0m\n\n";
        cout << "\033[1;34mOptions:\033[0m\n";
        cout << "  \033[1;33m--input=<input_file>\033[0m     Specify the input file to process.\n";
        cout << "                           If not specified, it will not run.\n";
        cout << "                           Example: --input=./Testcases/array.cpp\n";
        cout << "  \033[1;33m--output=<path>\033[0m          Only the basename of this path will be used.\n";
        cout << "                           Example: --output=./output/lexer/<basename>\n";   
        cout << "                           Output will be saved in \033[0;37m./output/lexer/<basename>\033[0m\n";
        cout << "  \033[1;33m-l\033[0m                       Run the lexer on the input file.\n";
        cout << "  \033[1;33m--help\033[0m                   Display this help message.\n\n";
        return 0;
    }

    for (int i = 1; i < argc; ++i) {
        string arg = argv[i];
        if (arg.starts_with("--input=")) {
            input_file = arg.substr(8);
        } else if (arg.starts_with("--output=")) {
            output_arg = arg.substr(9);
        } else if (arg == "-l") {
            run_lexer = true;
        } else {
            cerr << "Unknown argument: " << arg << "\n";
            return 1;
        }
    }

    if (input_file.empty()) {
        cerr << "\n\033[1;31mError:\033[0m  No input file specified. Use \033[1;33m--input=<filename>\033[0m\n\n";
        return 1;
    }

    // Resolve output path based on provided output argument
    if (!output_arg.empty()) {
        std::filesystem::path output_path(output_arg);
        std::string basename = output_path.filename();
        final_output_file = "./output/lexer/" + basename;
    }

    // Open input file
    yyin = fopen(input_file.c_str(), "r");
    if (!yyin) {
        perror(("Failed to open input file: " + input_file).c_str());
        return 1;
    }

    // Ensure output directory exists
    try {
        filesystem::create_directories("./output/lexer");
    } catch (const exception& e) {
        cerr << "Error creating output directory: " << e.what() << "\n";
        fclose(yyin);
        return 1;
    }

    // Open output file
    yyout = fopen(final_output_file.c_str(), "w");
    if (!yyout) {
        perror(("Failed to open output file: " + final_output_file).c_str());
        fclose(yyin);
        return 1;
    }

    if (run_lexer) {
        cout << "\n\033[1;32mRunning lexer on Input :\033[0m" << input_file << "\n";
        header(); 
        yylex();
        footer(); 
        // cout<< "\n";
        cout << "\033[1;32mCompleted lexer and saved in the directory : \033[0m"  << final_output_file << "\n\n";
    } else {
        cout << "Lexer not invoked. Use '-l' to run the lexer.\n";
    }

    fclose(yyin);
    fclose(yyout);
    return 0;
}
