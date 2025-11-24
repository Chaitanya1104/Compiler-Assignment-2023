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
string currentFunction;
map<string,string> floatingLabel;
int floatNumber = 0;

// Structure to store information about registers
struct Register {
    string name;
    bool isFree;
    string variable;
};


class MIPSGenerator {
private:
    symbolTable* globalSymbolTable;
    vector<Register> registers;
    vector<string> instructions;
    map<string, symbolTable*> functionTables;
    vector<quad> quadArray;
    int stackPointer;
    ofstream mipsFile;
    vector<Register> argRegisters; 
    int paramCount;
    map<string,string> DataMemberMapping;
    map<string,string> literalData;
    map<string,string> literalLookup;
    map<string,bool> isFloat;

    string makeSafeLabel(const string& name) {
        string cleaned;
        cleaned.reserve(name.size() + 1);
        auto isValidStart = [](char c) { return isalpha(static_cast<unsigned char>(c)) || c == '_'; };
        auto isValidChar = [](char c) { return isalnum(static_cast<unsigned char>(c)) || c == '_'; };
        if (name.empty() || !isValidStart(name[0])) {
            cleaned.push_back('L');
        }
        for (char c : name) {
            cleaned.push_back(isValidChar(c) ? c : '_');
        }
        return cleaned;
    }

    // Initialize registers
    void initRegisters() {
        // Temporary registers $t0-$t9
        for (int i = 0; i < 10; i++) {
            registers.push_back({"$t" + to_string(i), true, ""});
        }
        // Save registers $s0-$s7
        for (int i = 0; i < 8; i++) {
            registers.push_back({"$s" + to_string(i), true, ""});
        }
        for (int i = 0; i < 4; i++) {
            argRegisters.push_back({"$a" + to_string(i), true, ""});
        }
        paramCount = 0;
    }

    // Find all functions in the symbol table
    void findFunctions(symbolTable* table) {
        for (auto& sym : table->table) {
            if (sym.nestedTable != nullptr) {
                functionTables[sym.name] = sym.nestedTable;
            }
        }
    }

    void emit(const std::string& instruction) {
        if(currentFunction.size()!=0) mipsFile << instruction << "\n";
    }

    void emit1(const std::string& instruction) {
        mipsFile << instruction << "\n";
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
    
    void addStringLabels(symbolTable* symboltable){
        for(auto it:symboltable->table){
            if(it.initValue.size()!=0 && it.type->base=="ptr" && it.type->arr_or_pointer=="char"){
                string safeLabel = makeSafeLabel(it.name);
                literalLookup[it.name] = safeLabel;
                literalData[safeLabel] = it.initValue;
            }
            else if(it.nestedTable!=NULL){
                addStringLabels(it.nestedTable);
            }
        }
    }

    bool isFloatingPoint(const string& s) {
        if (s.empty()) return false;
        bool decimalFound = false;
        bool digitFound = false;
        for (char c : s) {
            if (isdigit(c)) {
                digitFound = true;
            } else if (c == '.') {
                if (decimalFound) return false; // more than one dot
                decimalFound = true;
            } else {
                return false; // invalid character
            }
        }
        return digitFound; // Must have at least one digit
    }

    bool isNumber(const string& s) {
        return !s.empty() && all_of(s.begin(), s.end(), ::isdigit);
    }

    void addFloatingLabels(){
        for(auto q:quadTable.array){
            if(!isNumber(q.arguement1) && isFloatingPoint(q.arguement1)){
                floatingLabel[q.arguement1] = "float"+to_string(floatNumber);
                floatNumber++;
            }
        }
    }

    void generateDataSegment(){
        emit1(".data");
        for(auto it:globalSymbolTable->table){
            if(it.nestedTable==NULL){
                if(it.name.find("aux")==string::npos){
                    if(it.type->base == "int" || it.type->base=="char" || it.type->base=="arr" || it.type->base=="ptr"||it.type->base=="float"){
                        string labelName;
                        if(it.name.find('.')!=string::npos){
                            int idx4 = it.name.find('.');
                            string s = "_struct_"+it.name.substr(0,idx4)+"_member_"+it.name.substr(idx4+1);
                            labelName = makeSafeLabel(s);
                            emit1(labelName+":  .space "+to_string(it.size));
                        }
                        else {
                            labelName = makeSafeLabel(it.name);
                            if(it.isStatic){
                                emit1(labelName+":  .word "+it.initValue);
                            }
                            else{
                                if(it.initValue.size()!=0 && it.type->base == "int") emit1(labelName+":  .word "+it.initValue);
                                else emit1(labelName+":  .space "+to_string(it.size));
                            }
                        }
                        DataMemberMapping[it.name] = labelName;
                    }
                }
            }
        }

        for(auto it:floatingLabel){
            emit1(it.second+":  .float "+it.first);
        }
        for(auto it:literalData){
            emit1(it.first+":  .asciiz "+it.second);
        }
    }

        void generateTextSegment(){
        emit1(".text");
        emit1(".globl main");

        emit1("\nprintf:");
        emit1("li $v0, 1");
        emit1("syscall");
        emit1("jr $ra");

        emit1("\nprint_char:");
        emit1("li $v0, 11");
        emit1("syscall");
        emit1("jr $ra");

        emit1("\nprint_string:");
        emit1("li $v0, 4");
        emit1("syscall");
        emit1("jr $ra");

        emit1("\nscanf:");
        emit1("li $v0, 5");
        emit1("syscall");
        emit1("jr $ra");

        emit1("\nscan_char:");
        emit1("li $v0, 12");
        emit1("syscall");
        emit1("jr $ra");

        for (const auto& q : quadTable.array)
        generateInstruction(q);
    }


    void generateInstruction(quad q){
        if(q.opcode == "label"){
            mipsFile<<endl;
            if(q.result.find('$')==string::npos) emit1(q.result+":");
            if(functionTables.find(q.result)!=functionTables.end()){
                
                currentFunction = q.result;
                emit("addi $sp, $sp, -4");
                emit("sw $ra, 0($sp)");
                emit("addi $sp, $sp, -"+to_string(functionTables[q.result]->totalSize));
                symbol* functionSymbol = globalSymbolTable->lookup(currentFunction);
                int param_count = 0;
                int total_param = functionSymbol->getArgumentCount();
                for(auto it:functionSymbol->arguments){
                    if(param_count<4){
                        emit("sw $a"+to_string(param_count)+", "+to_string(identiferToOffset[currentFunction][it->name])+"($sp)");
                    }
                    else{
                        int temp = param_count;
                        int temp1 = total_param;
                        emit("lw $t0, "+to_string((temp1-temp-1)*4)+"($fp)");
                        emit("sw $t0, "+to_string(identiferToOffset[currentFunction][it->name])+"($sp)");
                    }
                    param_count++;
                }
                emit("move $fp, $sp");
            }
        }
        else if(q.opcode == "="){
            if(!q.arguement1.empty() && q.arguement1[0]=='\''){
                char tempChar = q.arguement1[1];
                emit("li $t0, "+to_string(int(tempChar)));
            }
            else if(isNumber(q.arguement1)){
                emit("li $t0, "+q.arguement1);
            }
            else if(isFloatingPoint(q.arguement1) || isFloat[q.arguement1]){
                isFloat[q.result] = true;
                floatingLabel[q.result] = q.result;
                if(isFloatingPoint(q.arguement1))emit("lwc1 $f0, "+floatingLabel[q.arguement1]);
                else emit("lwc1 $f0, "+to_string(identiferToOffset[currentFunction][q.arguement1])+"($sp)");
                emit("swc1 $f0, "+to_string(identiferToOffset[currentFunction][q.result])+"($sp)");
                return;
            }
            else if(identiferToOffset[currentFunction].find(q.arguement1)==identiferToOffset[currentFunction].end()){
                emit("lw $t0, "+DataMemberMapping[q.arguement1]);
            }
            else{
                emit("lw $t0, "+to_string(identiferToOffset[currentFunction][q.arguement1])+"($sp)");
            }
            if(identiferToOffset[currentFunction].find(q.result)==identiferToOffset[currentFunction].end()) emit("sw $t0, "+DataMemberMapping[q.result]);
            else emit("sw $t0, "+to_string(identiferToOffset[currentFunction][q.result])+"($sp)");
        }
        else if(q.opcode == "goto"){
            emit("j " + q.result);
        }
        else if(q.opcode == "+" || q.opcode == "-" || q.opcode == "*" || q.opcode == "/" || 
            q.opcode == "%" || q.opcode == "^" || q.opcode == "|" || q.opcode == "&" || 
            q.opcode == "<<" || q.opcode == ">>"){
            bool flag = false;
            // Load first operand into $t0
            if(isNumber(q.arguement1)){
                emit("li $t0, " + q.arguement1);
            }
            else if(isFloat[q.arguement1]){;
                emit("lwc1 $f0, "+ to_string(identiferToOffset[currentFunction][q.arguement1]) + "($sp)");
                flag = true;
            }
            else if(identiferToOffset[currentFunction].find(q.arguement1)==identiferToOffset[currentFunction].end()){
                emit("lw $t0, "+DataMemberMapping[q.arguement1]);
            }
            else{
                emit("lw $t0, " + to_string(identiferToOffset[currentFunction][q.arguement1]) + "($sp)");
            }
            
            // Load second operand into $t1
            if(isNumber(q.arguement2)){
                emit("li $t1, " + q.arguement2);
            }
            else if(isFloat[q.arguement2]){
                emit("lwc1 $f1, "+ to_string(identiferToOffset[currentFunction][q.arguement2]) + "($sp)");
                flag = true;
            }
            else if(identiferToOffset[currentFunction].find(q.arguement2)==identiferToOffset[currentFunction].end()){
                emit("lw $t1, "+DataMemberMapping[q.arguement2]);
            }
            else{
                emit("lw $t1, " + to_string(identiferToOffset[currentFunction][q.arguement2]) + "($sp)");
            }
            
            // Perform the operation based on operator
            if(!flag){
                if(q.opcode == "+"){
                    emit("add $t2, $t0, $t1");
                }
                else if(q.opcode == "-"){
                    emit("sub $t2, $t0, $t1");
                }
                else if(q.opcode == "*"){
                    emit("mul $t2, $t0, $t1");
                }
                else if(q.opcode == "/"){
                    emit("div $t0, $t1");
                    emit("mflo $t2");  // Quotient goes to $t2
                }
                else if(q.opcode == "%"){
                    emit("div $t0, $t1");
                    emit("mfhi $t2");  // Remainder goes to $t2
                }
                else if(q.opcode == "&"){
                    emit("and $t2, $t0, $t1");
                }
                else if(q.opcode == "|"){
                    emit("or $t2, $t0, $t1");
                }
                else if(q.opcode == "^"){
                    emit("xor $t2, $t0, $t1");
                }
                else if(q.opcode == "<<"){
                    emit("sllv $t2, $t0, $t1");
                }
                else if(q.opcode == ">>"){
                    emit("srlv $t2, $t0, $t1");
                }

                if(identiferToOffset[currentFunction].find(q.result)==identiferToOffset[currentFunction].end()) emit("sw $t2, "+DataMemberMapping[q.result]);
                else emit("sw $t2, " + to_string(identiferToOffset[currentFunction][q.result]) + "($sp)");
            }
            else{
                if(q.opcode == "+"){
                    emit("add.s $f2, $f0, $f1");  // Single-precision add
                    // or for double-precision: emit("add.d $f2, $f0, $f1");
                }
                else if(q.opcode == "-"){
                    emit("sub.s $f2, $f0, $f1");  // Single-precision subtract
                    // or for double-precision: emit("sub.d $f2, $f0, $f1");
                }
                else if(q.opcode == "*"){
                    emit("mul.s $f2, $f0, $f1");  // Single-precision multiply
                    // or for double-precision: emit("mul.d $f2, $f0, $f1");
                }
                else if(q.opcode == "/"){
                    emit("div.s $f2, $f0, $f1");  // Single-precision divide
                    // or for double-precision: emit("div.d $f2, $f0, $f1");
                }
                emit("swc1 $f2, "+ to_string(identiferToOffset[currentFunction][q.result]) + "($sp)");
            }
            // Store the result
            
        }
        else if(q.opcode == "return"){
            if(!q.result.empty()){
                // Load return value into $v0
                if(!q.result.empty() && q.result[0]=='\''){
                    char tempChar = q.result[1];
                    emit("li $v0, "+to_string(int(tempChar)));
                }
                else if(isNumber(q.result)){
                    emit("li $v0, " + q.result);
                }
                else if(identiferToOffset[currentFunction].find(q.result)==identiferToOffset[currentFunction].end()){
                    emit("lw $v0, "+DataMemberMapping[q.result]);
                }
                else{
                    emit("lw $v0, " + to_string(identiferToOffset[currentFunction][q.result]) + "($sp)");
                }
            }
            // Clean up stack frame
            if(functionTables.find(currentFunction) != functionTables.end()){
                emit("addi $sp, $sp, " + to_string(functionTables[currentFunction]->totalSize));
            }
            emit("lw $ra, 0($sp)");
            emit("addi $sp, $sp, 4");
            emit("move $fp, $sp");
            symbol* functionSymbol = globalSymbolTable->lookup(currentFunction);
            int total_param = functionSymbol->getArgumentCount();
            if(total_param>4){
                emit("addi $fp, $fp, "+to_string(4*(total_param-4)));
                emit("move $sp, $fp");
            }
            if(currentFunction!="main") emit("jr $ra");
            else{
                emit("li $v0, 10");
                emit("syscall");
            }
        }
        else if(q.opcode == "==" || q.opcode == "!=" || q.opcode == "<" || 
            q.opcode == ">" || q.opcode == "<=" || q.opcode == ">="){
            if(!q.result.empty() && q.arguement1[0]=='\''){
                char tempChar = q.arguement1[1];
                emit("li $t0, "+to_string(int(tempChar)));
            }
            else if(isNumber(q.arguement1)){
                emit("li $t0, " + q.arguement1);
            }
            else if(identiferToOffset[currentFunction].find(q.arguement1)==identiferToOffset[currentFunction].end()){
                emit("lw $t0, "+DataMemberMapping[q.arguement1]);
            }
            else{
                emit("lw $t0, " + to_string(identiferToOffset[currentFunction][q.arguement1]) + "($sp)");
            }
            
            // Load second operand into $t1
            if(!q.arguement2.empty() && q.arguement2[0]=='\''){
                char tempChar = q.arguement2[1];
                emit("li $t1, "+to_string(int(tempChar)));
            }
            else if(isNumber(q.arguement2)){
                emit("li $t1, " + q.arguement2);
            }
            else if(identiferToOffset[currentFunction].find(q.arguement2)==identiferToOffset[currentFunction].end()){
                emit("lw $t1, "+DataMemberMapping[q.arguement2]);
            }
            else{
                emit("lw $t1, " + to_string(identiferToOffset[currentFunction][q.arguement2]) + "($sp)");
            }
            
            // Perform comparison and branch based on the relational operator
            if(q.opcode == "=="){
                emit("beq $t0, $t1, " + q.result);
            }
            else if(q.opcode == "!="){
                emit("bne $t0, $t1, " + q.result);
            }
            else if(q.opcode == "<"){
                emit("blt $t0, $t1, " + q.result);
            }
            else if(q.opcode == ">"){
                emit("bgt $t0, $t1, " + q.result);
            }
            else if(q.opcode == "<="){
                emit("ble $t0, $t1, " + q.result);
            }
            else if(q.opcode == ">="){
                emit("bge $t0, $t1, " + q.result);
            }
        }
        
        else if (q.opcode == "param") {
            // Store parameter in the next available argument register
            if (paramCount < 4) {
                // Load parameter value into the appropriate $a register
                if(!q.result.empty() && q.result[0]=='\''){
                    char tempChar = q.result[1];
                    emit("li $a" + to_string(paramCount) + ", "+to_string(int(tempChar)));
                }
                else if (isNumber(q.result)) {
                    emit("li $a" + to_string(paramCount) + ", " + q.result);
                }
                else if(literalLookup.find(q.result)!=literalLookup.end()){
                    emit("la $a"+ to_string(paramCount) +", "+literalLookup[q.result]);
                }
                else if(identiferToOffset[currentFunction].find(q.result)==identiferToOffset[currentFunction].end()){
                    emit("lw $a" + to_string(paramCount) + ", "+DataMemberMapping[q.result]);
                }
                else {
                    emit("lw $a" + to_string(paramCount) + ", " + to_string(identiferToOffset[currentFunction][q.result]) + "($sp)");
                }
                // Mark this register as used
                argRegisters[paramCount].isFree = false;
                argRegisters[paramCount].variable = q.result;
                paramCount++;
            } else {
                emit("addi $fp, $fp, -4");
                if (isNumber(q.result)) {
                    emit("li $t0, "+q.result);
                    emit("sw $t0, 0($fp)");
                }
                else if(identiferToOffset[currentFunction].find(q.result)==identiferToOffset[currentFunction].end()){
                    emit("lw $t0, "+DataMemberMapping[q.result]);
                    emit("sw $t0, 0($fp)");
                }
                else {
                    emit("lw $t0, "+to_string(identiferToOffset[currentFunction][q.result]) + "($sp)");
                    emit("sw $t0, 0($fp)");
                }
                paramCount++;
            }
        }
        
        else if (q.opcode == "call") {
            string functionName = q.arguement1;
            int numArgs = 0;
            // Convert argument2 to an integer (number of arguments)
            if (!q.arguement2.empty() && isNumber(q.arguement2)) {
                numArgs = stoi(q.arguement2);
            }
            emit("move $sp, $fp");
            // Save return address
            emit("# Function call: " + functionName);
            // Jump to function
            emit("jal " + functionName);
            // Store return value if there is a destination
            if(functionName=="printf"){
                ;
            }
            else if(functionName=="print_char"){
                ;
            }
            else if(functionName=="print_string"){
                ;
            }
            else if (identiferToOffset[functionName].find("return")!=identiferToOffset[functionName].end() || functionName=="scanf" || functionName=="scan_char") {
                if(identiferToOffset[currentFunction].find(q.result)==identiferToOffset[currentFunction].end()) emit("sw $v0, "+DataMemberMapping[q.result]);
                else emit("sw $v0, " + to_string(identiferToOffset[currentFunction][q.result]) + "($sp)");
            }
            // Free all argument registers
            for (int i = 0; i < 4; i++) {
                argRegisters[i].isFree = true;
                argRegisters[i].variable = "";
            }
            // Reset parameter count for next function call
            paramCount = 0;
        }
        else if(q.opcode == "[]="){
            if(identiferToOffset[currentFunction].find(q.arguement1)==identiferToOffset[currentFunction].end()) emit("lw $t0, "+DataMemberMapping[q.arguement1]);
            else emit("lw $t0, "+to_string(identiferToOffset[currentFunction][q.arguement1])+"($sp)");
            if(identiferToOffset[currentFunction].find(q.result)==identiferToOffset[currentFunction].end()) emit("la $t1, "+DataMemberMapping[q.result]);
            else emit("la $t1, "+to_string(identiferToOffset[currentFunction][q.result])+"($sp)");
            emit("add $t2, $t0, $t1");
            if(!q.result.empty() && q.arguement2[0]=='\''){
                char tempChar = q.arguement1[1];
                emit("li $t0, "+to_string(int(tempChar))); 
            }
            else if(identiferToOffset[currentFunction].find(q.arguement2)==identiferToOffset[currentFunction].end()) emit("lw $t0, "+DataMemberMapping[q.arguement2]);
            else emit("lw $t0, " + to_string(identiferToOffset[currentFunction][q.arguement2]) + "($sp)");
            emit("sw $t0, 0($t2)");
        }
        else if(q.opcode == "=[]"){
            if(identiferToOffset[currentFunction].find(q.arguement2)==identiferToOffset[currentFunction].end()) emit("lw $t0, "+DataMemberMapping[q.arguement2]);
            else emit("lw $t0, "+to_string(identiferToOffset[currentFunction][q.arguement2])+"($sp)");
            if(identiferToOffset[currentFunction].find(q.arguement1)==identiferToOffset[currentFunction].end()) emit("la $t1, "+DataMemberMapping[q.arguement1]);
            else emit("la $t1, "+to_string(identiferToOffset[currentFunction][q.arguement1])+"($sp)");
            emit("add $t2, $t0, $t1");
            emit("lw $t0, 0($t2)");
            if(identiferToOffset[currentFunction].find(q.result)==identiferToOffset[currentFunction].end()) emit("sw $t0,"+DataMemberMapping[q.result]);
            else emit("sw $t0, " + to_string(identiferToOffset[currentFunction][q.result]) + "($sp)");
            
        }
        else if(q.opcode == "= &"){
            if(identiferToOffset[currentFunction].find(q.arguement1)==identiferToOffset[currentFunction].end()) emit("la $t0, "+DataMemberMapping[q.arguement1]);
            else emit("la $t0, "+to_string(identiferToOffset[currentFunction][q.arguement1])+"($sp)");
            if(identiferToOffset[currentFunction].find(q.result)==identiferToOffset[currentFunction].end()) emit("sw $t0, "+DataMemberMapping[q.result]);
            else emit("sw $t0, "+to_string(identiferToOffset[currentFunction][q.result])+"($sp)");
        }
        else if(q.opcode == "= *"){
            if(identiferToOffset[currentFunction].find(q.arguement1)==identiferToOffset[currentFunction].end()) emit("lw $t1, "+DataMemberMapping[q.arguement1]);
            else emit("lw $t1, "+to_string(identiferToOffset[currentFunction][q.arguement1])+"($sp)");
            emit("lw $t0, 0($t1)");
            if(identiferToOffset[currentFunction].find(q.result)==identiferToOffset[currentFunction].end()) emit("sw $t0, "+DataMemberMapping[q.result]);
            else emit("sw $t0, "+to_string(identiferToOffset[currentFunction][q.result])+"($sp)");
        }
        else if(q.opcode == "= -"){
            if(identiferToOffset[currentFunction].find(q.arguement1)==identiferToOffset[currentFunction].end()) emit("lw $t1, "+DataMemberMapping[q.arguement1]);
            else emit("lw $t1, "+to_string(identiferToOffset[currentFunction][q.arguement1])+"($sp)");
            emit("sub $t0, $zero, $t1");
            if(identiferToOffset[currentFunction].find(q.result)==identiferToOffset[currentFunction].end()) emit("sw $t0, "+DataMemberMapping[q.result]);
            else emit("sw $t0, "+to_string(identiferToOffset[currentFunction][q.result])+"($sp)");
        }
        else if(q.opcode == "*="){
            if(identiferToOffset[currentFunction].find(q.result)==identiferToOffset[currentFunction].end()){
                emit("lw $t0, "+DataMemberMapping[q.result]);
            }
            else{
                emit("lw $t0, "+to_string(identiferToOffset[currentFunction][q.result])+"($sp)");
            }
            if(!q.result.empty() && q.arguement1[0]=='\''){
                char tempChar = q.arguement1[1];
                emit("li $t1, "+to_string(int(tempChar))); 
            }
            else if(isNumber(q.arguement1)){
                emit("li $t1, "+q.arguement1);
            }
            else if(identiferToOffset[currentFunction].find(q.arguement1)==identiferToOffset[currentFunction].end()){
                emit("lw $t1, "+DataMemberMapping[q.arguement1]);
            }
            else{
                emit("lw $t1, "+to_string(identiferToOffset[currentFunction][q.arguement1])+"($sp)");
            }
            emit("sw $t1, 0($t0)");
        }
    }

    
public:
    MIPSGenerator(symbolTable* globalTable) : globalSymbolTable(globalTable), stackPointer(0) {
        initRegisters();
    }

    // Generate MIPS code
    void generate(const string& inputFile,ofstream &newtacOut, const string& code_gen_output_file) {
        // Find all functions in the symbol table
        mipsFile.open(code_gen_output_file);
        if (!mipsFile) {
            cerr << "Error: Unable to open " << code_gen_output_file << " for writing." << endl;
            return;
        }
        findFunctions(globalSymbolTable);
        // Read quads from 3ac.out
        readQuadsFromFile(inputFile);
        addLabels();
        quadTable.print1(newtacOut);
        addStringLabels(globalSymbolTable);
        addFloatingLabels();
        //Generate MIPS Code
        generateDataSegment();
        mipsFile<<endl;
        generateTextSegment();
        mipsFile.close();
    }
};

// Function to generate MIPS code - This will be called from main.cpp
void generateMIPS(const string &tac_output_file, ofstream &newtacOut, string &code_gen_output_file) {
    MIPSGenerator generator(globalSymbolTable);
    generator.generate(tac_output_file, newtacOut, code_gen_output_file);
}
