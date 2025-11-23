#include "code.h"
#include <iostream>
#include <fstream>
#include <string>
#include <vector>
#include <map>
#include <cctype>  
#include <sstream>
#include <algorithm>
using namespace std;

extern symbolTable* globalSymbolTable;

class MIPSGenerator {
private:
    symbolTable* globalSymbolTable;
    int paramCount;                 // To track current parameter count
    vector<string> instructions;
    map<string, symbolTable*> functionTables;


    // Find all functions in the symbol table
    void findFunctions(symbolTable* table) {
        for (auto& sym : table->table) {
            if (sym.nestedTable != nullptr) {
                functionTables[sym.name] = sym.nestedTable;
            }
        }
    }

    // Read quads from tac output file
    void readQuadsFromFile(const string& filename) {
        instructions.clear();

        ifstream file(filename);
        if (!file) {
            cerr << "Error: Unable to open " << filename << endl;
            return;
        }

        string line;
        while (getline(file, line)) {
            // Expect format "n   :    instruction"
            size_t separator = line.find(':');
            if (separator == string::npos)
                continue;
            string instruction = line.substr(separator + 1);
            trim(instruction);
            if (!instruction.empty())
                instructions.push_back(instruction);
        }
    }

    // Trim whitespace from string
    void trim(string& s) {
        s.erase(s.begin(), find_if(s.begin(), s.end(), [](int ch) {
            return !isspace(ch);
        }));
        s.erase(find_if(s.rbegin(), s.rend(), [](int ch) {
            return !isspace(ch);
        }).base(), s.end());
    }

    void addLabels(){
        int count = 0;
        int index1 = 0;
        map<int,string> labels;

        if (instructions.size() != quadTable.array.size()) {
            cerr << "Warning: TAC instruction count mismatch. Skipping label relabeling.\n";
            return;
        }

        for(auto& it:instructions){
            if(it.find("goto") != std::string::npos){
                int number = 0;
                int index = it.find("goto") + 5;

                while (index < it.size() && isdigit(it[index])) {
                    number = number * 10 + (it[index] - '0');
                    index++;
                }
                if(labels.find(number)==labels.end()){
                    labels[number] = "L";
                    labels[number] += to_string(count);
                    count++;
                }
                it.replace(it.find("goto") + 5,index,labels[number]);
                quadTable.array[index1].result = labels[number];
            }
            index1++;
        }
        vector<string> tempInstructions;
        vector<quad> tempQuadArray;
        for(int i=0;i<instructions.size();i++){
            if(labels.find(i)!=labels.end()){
                tempInstructions.push_back(labels[i]+":");
                string op = "label",arguement1 = "",arguement2 = "",result = labels[i];
                
                quad *q = new quad(result, arguement1, op, arguement2);
                tempQuadArray.push_back(*q);
            }
            tempInstructions.push_back(instructions[i]);
            tempQuadArray.push_back(quadTable.array[i]);
        }
        instructions = tempInstructions;
        quadTable.array = tempQuadArray;

        int indentLevel = 0;
        for (auto &quadInst : quadTable.array) {
            if (quadInst.opcode == "label") {
                quadInst.quadIndentation = 0;
                indentLevel = 1;
            } else {
                quadInst.quadIndentation = indentLevel;
            }
        }
    }

    
public:

    public:
    MIPSGenerator(symbolTable* globalTable) : globalSymbolTable(globalTable) {}

    // Generate MIPS code
    void generate(const string& inputFile,ofstream &newtacOut, const string& code_gen_output_file) {
        // Find all functions in the symbol table
        findFunctions(globalSymbolTable);
        // Read quads from 3ac.out
        readQuadsFromFile(inputFile);
        addLabels();
        quadTable.print1(newtacOut);
    }
};

// Function to generate MIPS code - This will be called from main.cpp
void generateMIPS(const string &tac_output_file, ofstream &newtacOut, string &code_gen_output_file) {
    MIPSGenerator generator(globalSymbolTable);
    generator.generate(tac_output_file, newtacOut, code_gen_output_file);
}
