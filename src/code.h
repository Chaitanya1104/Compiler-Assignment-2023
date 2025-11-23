#ifndef CODE_H
#define CODE_H
#include <iostream>
#include <vector>
#include <list>
#include <map>
#include <ostream>
#include <cstdio>
#include <cstdlib>
#include <string>
#include <algorithm>
#include <filesystem>
#include <fstream>
#define RESET   "\033[0m"
#define RED     "\033[1;31m"
using namespace std;

class symbol;   
class typeSymbol;   
class symbolTable;
class quad; 
class quadList;        

extern int yyparse();
extern char* yytext;
extern symbolTable *currentSymbolTable;
extern symbolTable *globalSymbolTable;
extern map<string,map<string,int>> identiferToOffset;
extern quadList quadTable;
extern string data_type;
extern int SymbolTableCount;
extern string blockName;

class symbol {
    public:
    string name;    
    typeSymbol* type;   
    string initValue;   
    int size; 
    int offset;
    symbolTable* nestedTable;  
    vector<symbol*> arguments; 
    bool isStatic;
    
    void addArgument(symbol* arg) {
        arguments.push_back(arg);
    }
    
    int getArgumentCount() {
        return arguments.size();
    }

    symbol(string name_, string type_ = "int", string arr_or_pointer = "", int width = 0); 
    symbol* update(typeSymbol* t); 
};

class typeSymbol {
    public:
    string base;   
    int width; 
    string arr_or_pointer;  

    typeSymbol(string base_, string arr_or_pointer_ = "", int width_ = 1); 
};

class symbolTable {
    public:
    string name;    
    int count;  
    list<symbol> table;    
    symbolTable* parent;    
    map<string,int> labelList;
    map<string,int> gotoList;
    int totalSize;   
    symbolTable(string name_ = "NULL");  
    symbol* globalLookup(string name);
    symbol* lookup(string name);    
    bool lookupForRedeclaration(string name);
    bool lookupFordeclaration(string name);
    bool lookupFordeclarationOnlyInTable(string name);
    static symbol* gentemp(typeSymbol* type_, string initValue_ = ""); 
    void update();  
    void print(std::ostream &out, int indentLevel = 0);   
    void calculateOffset(int currentOffset,string functionName);
    void removeStatic();
};

class quad {
    public:
    string opcode; 
    string arguement1;  
    string arguement2;  
    string result;   
    int quadIndentation;
    quad(string res_, string arg1_, string op_ = "=", string arg2_ = ""); 
    quad(string res_, int arg1_, string op_ = "=", string arg2_ = ""); 
    quad(string res_, float arg1_, string op_ = "=", string arg2_ = ""); 

    void print(std::ostream &out = std::cout) const;   
    void print1(std::ostream &out = std::cout) const;   
};

class quadList{
    public:
    vector <quad> array;  
    void print(std::ostream &out = std::cout);  
    void print1(std::ostream &out = std::cout);
};

void emit(string opcode, string res, string arg1 = "", string arg2 = ""); 
void emit(string opcode, string res, int arg1, string arg2 = ""); 
void emit(string opcode, string res, float arg1, string arg2 = ""); 
int nextinstr();
list<int> makelist(int i); 
list<int> merge(list<int> &p1, list <int> &p2); 
void backpatch(list<int> p, int i); 

class A {
    public:
    string arrorptr; 
    symbol* addr;   
    symbol* location; 
    typeSymbol* type;   
};

class E {
    public:
    string exprType;    
    symbol* addr; 
    list <int> trueList;    
    list <int> falseList;   
    list <int> nextList;   
};

class S {
    public:
    list <int> nextList;    
    list <int> breakList;
    list <int> continueList;
    list <int> gotoList;
};

bool checkType(typeSymbol* t1, typeSymbol* t2); 
symbol* convType(symbol* s, string t); 
bool checkType(symbol* &s1, symbol* &s2);
E* convIntToBool(E* e); 
E* convBoolToInt(E* e); 
string convIntToStr(int n); 
string convFloatToStr(float f); 
void switchTable(symbolTable* newTable); 
int sizeOfType(typeSymbol* t); 
void print_symbol_table(std::ostream &out);
string encodeType(typeSymbol* t);
typeSymbol* decodeType(const std::string &repr);
void generateMIPS(const string &tac_output_file, ofstream &newtacOut, string &code_gen_output_file); 

#endif
