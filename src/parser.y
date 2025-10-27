%{
	#include <iostream>
    #include <fstream>
    #include <string>
    #include <cstdlib>
    #include "code.h"
	using namespace std;

	extern int line_no;
	extern int col_no;
	extern int prev_line_no;
	extern int prev_col_no;
    extern "C" int yylex();
    extern string input_file;
	extern char *yytext;
	extern string input_file;
	void yyerror(const string& s);
    extern string data_type;
    extern symbol* currentSymbol;
    extern symbolTable* currentSymbolTable; 
    extern symbolTable* globalSymbolTable; 
    symbol* parameterSymbol = new symbol("parram");
    extern quadList quadTable;   
    extern int SymbolTableCount;  
    extern string blockName;   
    string currentFunctionReturn = "";
    string is_static="no";
%}

%union {
    int iValue;    
    char *sValue;  
    symbol *symb;       
    typeSymbol *symbType;  
    E *expr;   
    S *statem; 
    A *arr; 
    int instr_ind; 
    char unary_op;  
    vector<symbol*>* params;  
}

// TOKENS
%token <symb> IDENTIFIER    
%token <iValue> CONSTANT_INT    
%token <sValue> CONSTANT_FLOAT  
%token <sValue> CONSTANT_CHAR   
%token <sValue> LITERAL 

%token PTR_OP INC_OP DEC_OP LEFT_OP RIGHT_OP LE_OP GE_OP EQ_OP NE_OP
%token AND_OP OR_OP MUL_ASSIGN DIV_ASSIGN MOD_ASSIGN ADD_ASSIGN
%token SUB_ASSIGN LEFT_ASSIGN RIGHT_ASSIGN AND_ASSIGN
%token XOR_ASSIGN OR_ASSIGN 

%token EXTERN STATIC AUTO REGISTER
%token CHAR SHORT INT LONG SIGNED UNSIGNED FLOAT DOUBLE CONST VOID SIZEOF
%token STRUCT ELLIPSIS

%token CASE DEFAULT IF ELSE SWITCH WHILE DO FOR GOTO CONTINUE BREAK RETURN UNTIL

%start translation_unit

%right THEN ELSE    

%type <unary_op> unary_operator 
%type <params> argument_expression_list argument_expression_list_opt  
%type <expr> expression primary_expression multiplicative_expression additive_expression shift_expression relational_expression equality_expression AND_expression exclusive_OR_expression inclusive_OR_expression logical_AND_expression logical_OR_expression conditional_expression assignment_expression expression_statement constant_expression case_expression 
%type <statem> statement labeled_statement compound_statement selection_statement iteration_statement jump_statement loop_statement block_item block_item_list block_item_list_opt 
%type <symbType> pointer  
%type <symb> constant initializer direct_declarator init_declarator declarator  
%type <arr> postfix_expression unary_expression cast_expression 
%type <instr_ind> M 
%type <statem> N B C

%%


primary_expression  : IDENTIFIER    {
                        if(!currentSymbolTable->lookupFordeclaration($1->name) && ($1->name)!="printf" && ($1->name)!="scanf"){
                            yyerror("Variable not declared : " + $1->name);
                        }
                        $1 = currentSymbolTable->lookup($1->name);
                        $$ = new E(); 
                        $$->addr = $1;      
                        $$->exprType = "not_bool";   
                    }
                    | constant      {
                        $$ = new E();  
                        $$->addr = $1;      
                    }
                    | LITERAL       {
                        $$ = new E();  
                        $$->addr = symbolTable::gentemp(new typeSymbol("ptr"), $1);
                        $$->addr->type->arr_or_pointer = "char";
                    }
                    | '(' expression ')' { $$ = $2; } 
                    ;

constant            : CONSTANT_INT  {
                        $$ = symbolTable::gentemp(new typeSymbol("int"), convIntToStr($1)); 
                        emit("=", $$->name, $1);
                    }
                    | CONSTANT_FLOAT{
                        $$ = symbolTable::gentemp(new typeSymbol("float"), string($1));  
                        emit("=", $$->name, string($1));
                    }
                    | CONSTANT_CHAR {
                        $$ = symbolTable::gentemp(new typeSymbol("char"), string($1));   
                        emit("=", $$->name, string($1));
                    }
                    ;

postfix_expression  : primary_expression {
                        $$ = new A();   
                        $$->location = $1->addr;   
                        $$->type = $1->addr->type;  
                        $$->addr = $$->location;
                    }
                    | postfix_expression '[' expression ']' {
                        $$ = new A();   
                        $$->type = decodeType($1->type->arr_or_pointer);   
                        $$->location = $1->location;  
                        $$->addr = symbolTable::gentemp(new typeSymbol("int")); 
                        $$->arrorptr = "arr"; 

                        if ($1->type != NULL && $1->type->base == "arr") {
                            int declaredSize = $1->type->width;
                            if (declaredSize > 0) {
                                const string &indexLiteral = $3->addr->initValue;
                                if (!indexLiteral.empty() && indexLiteral != "-") {
                                    bool numeric = true;
                                    if (numeric) {
                                        int indexValue = atoi(indexLiteral.c_str());
                                        if (indexValue < 0 || indexValue >= declaredSize) {
                                            yyerror("Array index " + to_string(indexValue) + " out of bounds for " + $1->location->name + " with size " + to_string(declaredSize));
                                        }
                                    }
                                }
                            }
                        }

                        if ($1->arrorptr == "arr") { 
                            symbol* temp = symbolTable::gentemp(new typeSymbol("int")); 
                            int sz = sizeOfType($$->type); 
                            emit("*", temp->name, $3->addr->name, convIntToStr(sz)); 
                            emit("+", $$->addr->name, $1->addr->name, temp->name); 
                        }
                        else {
                            int sz = sizeOfType($$->type);  
                            emit("*", $$->addr->name, $3->addr->name, convIntToStr(sz)); 
                        }
                    }
                    | postfix_expression '(' argument_expression_list_opt ')' {
                        $$ = new A();   
                        $$->location = symbolTable::gentemp($1->type);
                        vector<symbol*> *args = $3;
                        if($1->location->name!="printf" && $1->location->name!="scanf"){
                            symbol* functionSymbol = globalSymbolTable->lookup($1->location->name);
                            if (args->size() != functionSymbol->getArgumentCount() ) {
                                yyerror("Function " + $1->location->name + 
                                        " called with wrong number of arguments");
                            }
                            for (size_t i = 0; i < min(args->size(), functionSymbol->arguments.size()); i++) {
                                    symbol* provided = (*args)[i];
                                    symbol* expected = functionSymbol->arguments[i];
                                    
                                    if (!checkType(provided->type, expected->type)) {
                                        yyerror("Type mismatch in argument " + to_string(i+1) + 
                                                " of function " + $1->location->name);
                                    }
                            }
                        }
                        for (auto it = args->begin(); it != args->end(); ++it) {
                            emit("param", (*it)->name);
                        }
                        if($1->type->base == "void" || $1->addr->name == "printf" || $1->addr->name == "scanf"){
                            emit("call", "", $1->location->name, convIntToStr(args->size()));
                        }else{
                            emit("call", $$->location->name, $1->location->name, convIntToStr(args->size()));
                        }

                        if($1->addr->name == "printf" || $1->addr->name == "scanf" || $1->addr->name == "malloc"){
                            if(args->size()>0){
                                if(args->front()->type->base != "ptr"){
                                    yyerror("printf or scanf expects first argument of type char*");
                                }
                                else{
                                    if(args->front()->type->arr_or_pointer != "char"){
                                        yyerror("printf or scanf expects first argument of type char*");
                                    }
                                }
                            }
                        }
                    }
                    | postfix_expression '.' IDENTIFIER {
                        if(!($1->addr->type->base.substr(0,6)!="struct")){
                            symbolTable* structTable = globalSymbolTable->lookup($1->addr->type->base)->nestedTable;
                            if(!structTable->lookupFordeclaration($3->name)){
                                yyerror($3->name + " is not a member of " + $1->addr->type->base);
                            }
                            else{
                                $1->addr = currentSymbolTable->lookup($1->addr->name+"."+$3->name);
                                $1->addr->type = structTable->lookup($3->name)->type;
                                $$ = new A();   
                                $$->location = $1->addr;  
                                $$->type = $1->addr->type;  
                                $$->addr = $$->location;   
                            }
                        }
                    }
                    | postfix_expression PTR_OP IDENTIFIER {}
                    | postfix_expression INC_OP {
                        $$ = new A();   
                        $$->location = symbolTable::gentemp($1->location->type);    
                        emit("=", $$->location->name, $1->location->name);    
                        emit("+", $1->location->name, $1->location->name, "1");  
                    }
                    | postfix_expression DEC_OP {
                        $$ = new A();   
                        $$->location = symbolTable::gentemp($1->location->type);   
                        emit("=", $$->location->name, $1->location->name);    
                        emit("-", $1->location->name, $1->location->name, "1");   
                    }
                    | '(' type_name ')' '{' initializer_list '}' {}
                    | '(' type_name ')' '{' initializer_list ',' '}' {}
                    ;

argument_expression_list_opt : argument_expression_list {$$ = $1;} 
                            | %empty {
                                $$ = new vector<symbol*>();
                            }   
                            ;


argument_expression_list    : assignment_expression {
        
                                $$ = new vector<symbol*>();
                                $$->push_back($1->addr);  
                            }
                            | argument_expression_list ',' assignment_expression {
                                $1->push_back($3->addr);  
                                $$ = $1;
                            }
                            ;


unary_expression    : postfix_expression { $$ = $1; } 
                    | INC_OP unary_expression {
                        emit("+", $2->location->name, $2->location->name, "1");  
                        $$ = $2;    
                    }
                    | DEC_OP unary_expression {
                        emit("-", $2->location->name, $2->location->name, "1");  
                        $$ = $2;
                    }
                    | unary_operator cast_expression {
                        $$ = new A();
                        if ($1 == '&') {
                            $$->location = symbolTable::gentemp(new typeSymbol("ptr")); 
                            $$->location->type->arr_or_pointer = encodeType($2->location->type);
                            emit("= &", $$->location->name, $2->location->name); 
                        }
                        else if ($1 == '*') {
                            $$->arrorptr = "ptr";
                            $$->addr = symbolTable::gentemp(decodeType($2->location->type->arr_or_pointer)); 
                            $$->location = $2->location;   
                            emit("= *", $$->addr->name, $2->location->name); 
                        }
                        else if ($1 == '+') $$ = $2;
                        else if ($1 == '-') {
                            $$->location = symbolTable::gentemp(new typeSymbol($2->location->type->base)); 
                            emit("= -", $$->location->name, $2->location->name); 
                        }
                        else if ($1 == '~')  {
                            $$->location = symbolTable::gentemp(new typeSymbol($2->location->type->base)); 
                            emit("= ~", $$->location->name, $2->location->name); 
                        }
                        else if ($1 == '!') {
                            $$->location = symbolTable::gentemp(new typeSymbol($2->location->type->base)); 
                            emit("= !", $$->location->name, $2->location->name); 
                        }
                    }
                    | SIZEOF unary_expression {}
                    | SIZEOF '(' type_name ')' {}
                    ;

unary_operator      : '&' {$$ = '&';}
                    | '*' {$$ = '*';}
                    | '+' {$$ = '+';}
                    | '-' {$$ = '-';}
                    | '~' {$$ = '~';}
                    | '!' {$$ = '!';}
                    ;

cast_expression     : unary_expression {$$ =  $1;} 
                    | '(' type_name ')' cast_expression {
                        $$ = new A();
                        $$->location = convType($4->location, data_type);
                    }
                    ;

multiplicative_expression : cast_expression {
                            $$ = new E(); 
                            if ($1->arrorptr == "arr") {
                                $$->addr = symbolTable::gentemp($1->addr->type); 
                            }
                            else if($1->arrorptr == "ptr") {
                                $$->addr = $1->addr; 
                            }
                            else {$$->addr = $1->location;} 
                          }
                          | multiplicative_expression '*' cast_expression {
                            if (checkType($1->addr, $3->location)) {
                                $$ = new E();
                                $$->addr = symbolTable::gentemp(new typeSymbol($1->addr->type->base)); 
                                emit("*", $$->addr->name, $1->addr->name, $3->location->name); 
                            }
                            else {
                                yyerror("Type mismatch");
                            }
                          }
                          | multiplicative_expression '/' cast_expression {
                            if (checkType($1->addr, $3->location)) {
                                $$ = new E();
                                $$->addr = symbolTable::gentemp(new typeSymbol($1->addr->type->base)); 
                                emit("/", $$->addr->name, $1->addr->name, $3->location->name); 
                            }
                            else {
                                yyerror("Type mismatch");
                            }
                          }
                          | multiplicative_expression '%' cast_expression {
                            if ($1->addr->type->base=="int" && $3->location->type->base=="int") {
                                $$ = new E();
                                $$->addr = symbolTable::gentemp(new typeSymbol($1->addr->type->base)); 
                                emit("%", $$->addr->name, $1->addr->name, $3->location->name); 
                            }
                            else {
                                yyerror("Type must be of integral type");
                            }
                          }
                          ;

additive_expression : multiplicative_expression { $$ = $1; } 
                    | additive_expression '+' multiplicative_expression {
                        if (checkType($1->addr, $3->addr)) {
                            $$ = new E();
                            $$->addr = symbolTable::gentemp(new typeSymbol($1->addr->type->base)); 
                            emit("+", $$->addr->name, $1->addr->name, $3->addr->name); 
                        }
                        else {
                            yyerror("Type mismatch");
                        }
                    }
                    | additive_expression '-' multiplicative_expression {
                        if (checkType($1->addr, $3->addr)) {
                            $$ = new E();
                            $$->addr = symbolTable::gentemp(new typeSymbol($1->addr->type->base)); 
                            emit("-", $$->addr->name, $1->addr->name, $3->addr->name); 
                        }
                        else {
                            yyerror("Type mismatch");
                        }
                    }
                    ;

shift_expression    : additive_expression {$$ = $1;} 
                    | shift_expression LEFT_OP additive_expression {
                        if ($3->addr->type->base == "int") {
                            $$ = new E();
                            $$->addr = symbolTable::gentemp(new typeSymbol("int")); 
                            emit("<<", $$->addr->name, $1->addr->name, $3->addr->name); 
                        }
                        else {
                            yyerror("Type mismatch");
                        }
                    }
                    | shift_expression RIGHT_OP additive_expression {
                        if ($3->addr->type->base == "int") {
                            $$ = new E();
                            $$->addr = symbolTable::gentemp(new typeSymbol("int")); 
                            emit(">>", $$->addr->name, $1->addr->name, $3->addr->name); 
                        }
                        else {
                            yyerror("Type mismatch");
                        }
                    }
                    ;

relational_expression   : shift_expression { $$ = $1; }
                        | relational_expression '<' shift_expression {
                            if (checkType($1->addr, $3->addr)) {
                                $$ = new E();
                                $$->exprType = "bool";   
                                $$->trueList = makelist(nextinstr()); 
                                $$->falseList = makelist(nextinstr()+1); 
                                emit("<", "", $1->addr->name, $3->addr->name); 
                                emit("goto", ""); 
                            }
                            else {
                                yyerror("Type mismatch");
                            }
                        }
                        | relational_expression '>' shift_expression {
                            if (checkType($1->addr, $3->addr)) {
                                $$ = new E();
                                $$->exprType = "bool";   
                                $$->trueList = makelist(nextinstr()); 
                                $$->falseList = makelist(nextinstr()+1); 
                                emit(">", "", $1->addr->name, $3->addr->name); 
                                emit("goto", ""); 
                            }
                            else {
                                yyerror("Type mismatch");
                            }
                        }
                        | relational_expression LE_OP shift_expression {
                            if (checkType($1->addr, $3->addr)) {
                                $$ = new E();
                                $$->exprType = "bool";   
                                $$->trueList = makelist(nextinstr()); 
                                $$->falseList = makelist(nextinstr()+1); 
                                emit("<=", "", $1->addr->name, $3->addr->name); 
                                emit("goto", ""); 
                            }
                            else {
                                yyerror("Type mismatch");
                            }
                        }
                        | relational_expression GE_OP shift_expression {
                            if (checkType($1->addr, $3->addr)) {
                                $$ = new E();
                                $$->exprType = "bool";  
                                $$->trueList = makelist(nextinstr()); 
                                $$->falseList = makelist(nextinstr()+1); 
                                emit(">=", "", $1->addr->name, $3->addr->name); 
                                emit("goto", ""); 
                            }
                            else {
                                yyerror("Type mismatch");
                            }
                        }
                        ;

equality_expression : relational_expression {$$ = $1;} 
                    | equality_expression EQ_OP relational_expression {
                        if (checkType($1->addr, $3->addr)) {
                            convBoolToInt($1);
                            convBoolToInt($3);
                            $$ = new E();
                            $$->exprType = "bool";   
                            $$->trueList = makelist(nextinstr()); 
                            $$->falseList = makelist(nextinstr()+1); 
                            emit("==", "", $1->addr->name, $3->addr->name); 
                            emit("goto", ""); 
                        }
                        else {
                            yyerror("Type mismatch");
                        }
                    }
                    | equality_expression NE_OP relational_expression {
                        if (checkType($1->addr, $3->addr)) {
                            convBoolToInt($1);
                            convBoolToInt($3);
                            $$ = new E();
                            $$->exprType = "bool";   
                            $$->trueList = makelist(nextinstr()); 
                            $$->falseList = makelist(nextinstr()+1); 
                            emit("!=", "", $1->addr->name, $3->addr->name); 
                            emit("goto", "");
                        }
                        else {
                            yyerror("Type mismatch");
                        }
                    }
                    ;

AND_expression      : equality_expression {$$ = $1;} 
                    | AND_expression '&' equality_expression {
                        if ($1->addr->type->base=="int" && $3->addr->type->base=="int") {
                            convBoolToInt($1);
                            convBoolToInt($3);
                            $$ = new E();
                            $$->exprType = "not_bool"; 
                            $$->addr = symbolTable::gentemp(new typeSymbol("int")); 
                            emit("&", $$->addr->name, $1->addr->name, $3->addr->name); 
                        }
                        else {
                            yyerror("Type must be of integral type");
                        }
                    }
                    ;
            
exclusive_OR_expression : AND_expression {$$ = $1;} 
                        | exclusive_OR_expression '^' AND_expression {
                            if ($1->addr->type->base=="int" && $3->addr->type->base=="int") {
                                convBoolToInt($1);
                                convBoolToInt($3);
                                $$ = new E();
                                $$->exprType = "not_bool"; 
                                $$->addr = symbolTable::gentemp(new typeSymbol("int"));
                                emit("^", $$->addr->name, $1->addr->name, $3->addr->name); 
                            }
                            else {
                                yyerror("Type must be of integral type");
                            }
                        }
                        ;

inclusive_OR_expression : exclusive_OR_expression {$$ = $1;} 
                        | inclusive_OR_expression '|' exclusive_OR_expression {
                            if ($1->addr->type->base=="int" && $3->addr->type->base=="int") {
                                convBoolToInt($1);
                                convBoolToInt($3);
                                $$ = new E();
                                $$->exprType = "not_bool"; 
                                $$->addr = symbolTable::gentemp(new typeSymbol("int")); 
                                emit("|", $$->addr->name, $1->addr->name, $3->addr->name); 
                            }
                            else {
                                yyerror("Type must be of integral type");
                            }
                        }
                        ;

logical_AND_expression  : inclusive_OR_expression {$$ = $1;}
                        | logical_AND_expression AND_OP M inclusive_OR_expression {    
                            convIntToBool($1);
                            convIntToBool($4);
                            $$ = new E();
                            $$->exprType = "bool";   
                            backpatch($1->trueList, $3);
                            $$->trueList = $4->trueList; 
                            $$->falseList = merge($1->falseList, $4->falseList); 
                        }
                        ;

logical_OR_expression   : logical_AND_expression {$$ = $1;} 
                        | logical_OR_expression OR_OP M logical_AND_expression {   
                            convIntToBool($1);
                            convIntToBool($4);
                            $$ = new E();
                            $$->exprType = "bool";   
                            backpatch($1->falseList, $3); 
                            $$->falseList = $4->falseList; 
                            $$->trueList = merge($1->trueList, $4->trueList); 
                        }
                        ;

conditional_expression  : logical_OR_expression {$$ = $1;} 
                        | logical_OR_expression N '?' M expression N ':' M conditional_expression {  
                            $$->addr = symbolTable::gentemp($5->addr->type); 
                            $$->addr->update($5->addr->type);
                            emit("=", $$->addr->name, $9->addr->name); 
                            list <int> templist1 = makelist(nextinstr());
                            emit("goto", "");   
                            backpatch($6->nextList, nextinstr());  
                            emit("=", $$->addr->name, $5->addr->name); 
                            list <int> templist2 = makelist(nextinstr());
                            templist1 = merge(templist1, templist2);
                            emit("goto", "");   
                            backpatch($2->nextList, nextinstr());   
                            convIntToBool($1);
                            backpatch($1->trueList, $4); 
                            backpatch($1->falseList, $8); 
                            backpatch(templist1, nextinstr());
                        }
                        ;

assignment_expression   : conditional_expression {$$ = $1;} 
                        | unary_expression assignment_operator assignment_expression {
                            if ($1->arrorptr == "arr") { 
                                if(checkType($3->addr->type, $1->type)) {
                                    emit("[]=", $1->location->name, $1->addr->name, $3->addr->name); 
                                }
                                else{
                                    yyerror("Type mismatch");
                                }
                            }
                            else if ($1->arrorptr == "ptr"){
                                if(checkType($3->addr->type,$1->addr->type)){
                                    emit("*=", $1->location->name, $3->addr->name); 
                                }  
                                else{
                                    yyerror("Type mismatch");
                                }    
                            }
                            else {
                                if(!checkType($3->addr->type,$1->addr->type)){
                                    yyerror("Type mismatch");
                                }
                                emit("=", $1->location->name, $3->addr->name); 
                            }
                         $$ = $3;
                        }
                        ;

assignment_operator     : '=' {}
                        | MUL_ASSIGN {}
                        | DIV_ASSIGN {}
                        | MOD_ASSIGN {}
                        | ADD_ASSIGN {}
                        | SUB_ASSIGN {}
                        | LEFT_ASSIGN {}
                        | RIGHT_ASSIGN {}
                        | AND_ASSIGN {}
                        | XOR_ASSIGN {}
                        | OR_ASSIGN {}
                        ;

expression  : assignment_expression {$$ = $1;} 
            | expression ',' assignment_expression {}
            ;

constant_expression : conditional_expression {$$ = $1;}
                    ;

declaration : declaration_specifiers init_declarator_list ';' { is_static = "no"; }
            | declaration_specifiers ';' { is_static = "no"; }
            | error ';' {
                is_static = "no";
                yyclearin;  
            }
            ;

declaration_specifiers  : storage_class_specifier declaration_specifiers {}
                        | storage_class_specifier {}
                        | type_specifier declaration_specifiers {}
                        | type_specifier {}
                        | type_qualifier declaration_specifiers {}
                        | type_qualifier {}
                        ;

init_declarator_list: init_declarator_list ',' init_declarator {}
                    | init_declarator {}
                    ;

init_declarator : declarator {$$ = $1;} 
                | declarator '=' initializer {
                    if(!checkType($1,$3)){
                            yyerror("Type mismatch");
                    }
                    if ($3->initValue != "") 
                        $1->initValue = $3->initValue;

                    if(!$1->isStatic) {
                        emit("=", $1->name, $3->name);
                    }
                }
                ;

storage_class_specifier : EXTERN {}
                        | STATIC {is_static="yes";}
                        | AUTO {}
                        | REGISTER {}
                        ;

type_specifier  : VOID {data_type = "void";}
                | CHAR {data_type = "char";}
                | SHORT {}
                | INT {data_type = "int";}
                | LONG {}
                | FLOAT {data_type = "float";}
                | DOUBLE {}
                | SIGNED {}
                | UNSIGNED {}
                | struct_specifier {}
                ;

S1   : %empty {
    string newSymbolTableName = currentSymbolTable->name + "." + data_type + "$" + currentSymbol->name;
        symbol* symbolFound = currentSymbolTable->lookup(currentSymbol->name);
        symbolFound->nestedTable = new symbolTable(newSymbolTableName);
        symbolFound->name = data_type+"("+symbolFound->name+")";
        symbolFound->nestedTable->parent = currentSymbolTable;
        symbolFound->type = new typeSymbol(data_type);
        currentSymbol = symbolFound;
}

struct_specifier
	: struct direct_declarator S1 change_table '{' struct_declaration_list '}' {
        switchTable(globalSymbolTable);
    }
	| struct '{' struct_declaration_list '}'
	| struct IDENTIFIER {
        if(!globalSymbolTable->lookupFordeclaration(data_type+"("+$2->name+")")){
            yyerror("struct not declared : " + $2->name);
        }
        data_type = data_type+"(" + $2->name + ")";        
    }
	;

struct
	: STRUCT {data_type = "struct";}
	;

struct_declaration_list
	: struct_declaration
	| struct_declaration_list struct_declaration
	;

struct_declaration
	: specifier_qualifier_list struct_declarator_list ';'
	;

specifier_qualifier_list    : type_specifier specifier_qualifier_list_opt {}
                            | type_qualifier specifier_qualifier_list_opt {}
                            ;

specifier_qualifier_list_opt    : specifier_qualifier_list {}
                                | %empty {}
                                ;

struct_declarator_list
	: struct_declarator
	| struct_declarator_list ',' struct_declarator
	;

struct_declarator
	: declarator
	| ':' constant_expression
	| declarator ':' constant_expression
	;

type_qualifier  : CONST {}
                ;

declarator  : pointer direct_declarator {
                $1->arr_or_pointer = encodeType($2->type);
                $$ = $2->update($1);
            }
            | direct_declarator {}
            ;

direct_declarator   : IDENTIFIER {
                        if(currentSymbolTable->lookupForRedeclaration($1->name)){
                            yyerror("Redeclaration of variable " + $1->name);
                        }
                        else{
                            $1 = currentSymbolTable->lookup($1->name);
                        }
                        $$ = $1->update(new typeSymbol(data_type));
                        if (is_static == "yes") {
                            $1->isStatic = true;
                        }
                        currentSymbol = $1;
                    }
                    | '(' declarator ')' { $$ = $2;} 
                    | direct_declarator '[' type_qualifier_list assignment_expression ']' {}
                    | direct_declarator '[' type_qualifier_list ']' {} 
                    | direct_declarator '[' assignment_expression ']' {
                        if ($1->type->base == "arr") {
                            yyerror("Multi-dimensional arrays are not supported");
                            $$ = $1;
                        }
                        else {
                            int temp = atoi($3->addr->initValue.c_str());
                            typeSymbol* tp = new typeSymbol("arr", encodeType($1->type), temp);
                            $$ = $1->update(tp);
                        }
                    }
                    | direct_declarator '[' ']' {
                        if ($1->type->base == "arr") {
                            yyerror("Multi-dimensional arrays are not supported");
                            $$ = $1;
                        }
                        else {
                            typeSymbol* tp = new typeSymbol("arr", encodeType($1->type), 0);
                            $$ = $1->update(tp);
                        }
                    }
                    | direct_declarator '[' STATIC type_qualifier_list assignment_expression ']' {}
                    | direct_declarator '[' STATIC assignment_expression ']' {}
                    | direct_declarator '[' type_qualifier_list STATIC assignment_expression ']' {}
                    | direct_declarator '[' type_qualifier_list '*' ']' {}
                    | direct_declarator '[' '*' ']' {}
                    | direct_declarator '(' change_table parameter_type_list ')' {
                        
                        currentSymbolTable->name = $1->name;
                        if ($1->type->base != "void") {
                            symbol* s = currentSymbolTable->lookup("return");
                            s->update($1->type);
                        }
                        $1->nestedTable = currentSymbolTable;
                        $1->arguments = parameterSymbol->arguments;
                        parameterSymbol->arguments.clear();
                        currentSymbolTable->parent = globalSymbolTable;
                        switchTable(globalSymbolTable);
                        currentSymbol = $$;
                    }
                    | direct_declarator '(' identifier_list ')' {}
                    | direct_declarator '(' change_table ')' {
                        currentSymbolTable->name = $1->name;
                        if ($1->type->base != "void") {
                            symbol* s = currentSymbolTable->lookup("return");
                            s->update($1->type);
                        }
                        $1->nestedTable = currentSymbolTable;
                        $1->arguments = parameterSymbol->arguments;
                        parameterSymbol->arguments.clear();
                        currentSymbolTable->parent = globalSymbolTable;
                        switchTable(globalSymbolTable);
                        currentSymbol = $$;
                    }
                    ;

type_qualifier_list_opt : type_qualifier_list {}
                        | %empty {}
                        ;

pointer : '*' type_qualifier_list_opt {
            $$ =  new typeSymbol("ptr");
        }
        | '*' type_qualifier_list_opt pointer { }
        ;

type_qualifier_list : type_qualifier {}
                    | type_qualifier_list type_qualifier {}
                    ;

parameter_type_list : parameter_list {}
                    | parameter_list ',' ELLIPSIS {}
                    ;

parameter_list  : parameter_declaration {}
                | parameter_list ',' parameter_declaration {}
                ;

parameter_declaration   : declaration_specifiers declarator {
                                parameterSymbol->addArgument($2);
                            
                        }
                        | declaration_specifiers {}
                        ;

identifier_list : IDENTIFIER {}
                | identifier_list ',' IDENTIFIER {}
                ;

type_name   : specifier_qualifier_list {}
            ;

initializer : assignment_expression {$$ = $1->addr;}
            | '{' initializer_list '}' {}
            | '{' initializer_list ',' '}' {}
            ;

initializer_list    : designation_opt initializer {}
                    | initializer_list ',' designation_opt initializer {}
                    ;

designation_opt : designation {}
                | %empty {}
                ;

designation : designator_list '=' {}
            ;

designator_list : designator {}
                | designator_list designator {}
                ;

designator  : '[' constant_expression ']' {}
            | '.' IDENTIFIER {}
            ;


statement   : labeled_statement {$$ = $1;}
            | compound_statement { $$ = $1;}
            | expression_statement {
                $$ = new S();
                $$->nextList = $1->nextList;
            }
            | selection_statement { $$ = $1; }
            | iteration_statement { $$ = $1; }
            | jump_statement { $$ = $1;}
            | error ';' { 
                yyclearin;  
            }
            ;

loop_statement: labeled_statement {}
            | expression_statement {
                $$ = new S();
                $$->nextList = $1->nextList;
            }
            | selection_statement { $$ = $1; }
            | iteration_statement { $$ = $1; }
            | jump_statement { $$ = $1; }
            ;

case_expression: constant_expression {
                    $$ = $1;
                    $$->trueList = makelist(nextinstr());
                    $$->falseList = makelist(nextinstr()+1);
                    emit("==", "", "@", $1->addr->name);
                    emit("goto", "");
                }

labeled_statement   : IDENTIFIER ':' M statement {
                         $$ = new S();
                         symbolTable* tempSymbolTable = currentSymbolTable;
                            while(currentSymbolTable->parent->name!="Global"){
                                currentSymbolTable = currentSymbolTable->parent;
                            }
                            currentSymbolTable->labelList[$1->name] = $3;
                        currentSymbolTable = tempSymbolTable;
                    }
                    | CASE case_expression ':' M statement{
                        $$ = new S();
                        backpatch($2->trueList,$4);
                        backpatch($2->falseList,nextinstr());
                        $$->nextList = $5->nextList;
                        $$->breakList = $5->breakList;
                    }
                    | DEFAULT ':' statement {
                        $$ = new S();
                        $$->nextList = $3->nextList;
                    }
                    ;

compound_statement  : '{' X change_table block_item_list_opt '}' {
                        $$ = $4;
                        switchTable(currentSymbolTable->parent);
                    }
                    ;

block_item_list_opt : block_item_list { $$ = $1;}
                    | %empty { $$ = new S();}
                    ;

block_item_list : block_item { $$ = $1; }
                | block_item_list M block_item {
                    $$ = $3;
                    $$->breakList = merge($1->breakList,$3->breakList);
                    $$->continueList = merge($1->continueList,$3->continueList);
                    backpatch($1->nextList, $2);
                }
                ;

block_item  : declaration { $$ = new S();}
            | statement { $$ = $1;}
            | error '}' { 
                yyclearin;  
            }
            ;

expression_statement    : expression ';' { $$ = $1; }
                        | ';' { $$ = new E(); }
                        ;

selection_statement : IF '(' expression ')' M statement N %prec THEN {              
                        convIntToBool($3);
                        $$ = new S();
                        backpatch($3->trueList, $5);
                        list<int> temp = merge($3->falseList, $6->nextList);
                        $$->nextList = merge($7->nextList, temp);
                        $$->breakList = $6->breakList;
                        $$->continueList = $6->continueList;
                    }
                    | IF '(' expression ')' M statement N ELSE M statement {
                        convIntToBool($3);
                        $$ = new S();
                        backpatch($3->trueList, $5);
                        backpatch($3->falseList, $9);
                        list<int> temp = merge($6->nextList, $7->nextList);
                        $$->nextList = merge($10->nextList, temp);
                        $$->breakList = merge($6->breakList,$10->breakList);
                        $$->continueList = merge($6->continueList,$10->continueList);
                    }
                    | SWITCH '(' expression ')' statement {
                        $$ = $5;
                        for(auto &it:quadTable.array){
                            if(it.arguement1=="@"){
                                it.arguement1 = $3->addr->name;
                            }
                        }
                        backpatch($5->breakList,nextinstr());
                    }
                    ;

iteration_statement : WHILE W '(' X change_table M expression ')' M loop_statement {
                        $$ = new S();
                        convIntToBool($7);
                        backpatch($10->nextList, $6);
                        backpatch($7->trueList, $9);
                        $$->nextList = $7->falseList;
                        emit("goto", convIntToStr($6));
                        blockName = "";
                        switchTable(currentSymbolTable->parent);
                        backpatch($10->breakList,nextinstr());
                        backpatch($10->continueList,$6);
                    }
                    | WHILE W '(' X change_table M expression ')' '{' M block_item_list_opt '}' {
                        $$ = new S();
                        convIntToBool($7);
                        backpatch($11->nextList, $6);
                        backpatch($7->trueList, $10);
                        $$->nextList = $7->falseList;
                        emit("goto", convIntToStr($6));
                        blockName = "";
                        switchTable(currentSymbolTable->parent);
                        backpatch($11->breakList,nextinstr());
                        backpatch($11->continueList,$6);
                    }
                    | DO D X change_table M loop_statement M WHILE '(' expression ')' ';' {
                        $$ = new S();
                        convIntToBool($10);
                        backpatch($10->trueList, $5);
                        backpatch($6->nextList, $7);
                        $$->nextList = $10->falseList;
                        blockName = "";
                        switchTable(currentSymbolTable->parent);
                        backpatch($6->breakList,nextinstr());
                        backpatch($6->continueList,$7);
                    }
                    | DO D '{' X change_table M block_item_list_opt '}' M WHILE '(' expression ')' ';' {
                        $$ = new S();
                        convIntToBool($12);
                        backpatch($12->trueList, $6);
                        backpatch($7->nextList, $9);
                        $$->nextList = $12->falseList;
                        blockName = "";
                        switchTable(currentSymbolTable->parent);
                        backpatch($7->breakList,nextinstr());
                        backpatch($7->continueList,$9);
                    }
                    | FOR F '(' X change_table declaration M expression_statement M expression N ')' M loop_statement {
                        $$ = new S();
                        convIntToBool($8);
                        backpatch($8->trueList, $13);
                        backpatch($11->nextList, $7);
                        backpatch($14->nextList, $9);
                        emit("goto", convIntToStr($9));
                        $$->nextList = $8->falseList;
                        blockName = "";
                        switchTable(currentSymbolTable->parent);
                        backpatch($14->breakList,nextinstr());
                        backpatch($14->continueList,$9);
                    }
                    | FOR F '(' X change_table expression_statement M expression_statement M expression N ')' M loop_statement {
                        $$ = new S();
                        convIntToBool($8);
                        backpatch($8->trueList, $13);
                        backpatch($11->nextList, $7);
                        backpatch($14->nextList, $9);
                        emit("goto", convIntToStr($9));
                        $$->nextList = $8->falseList;
                        blockName = "";
                        switchTable(currentSymbolTable->parent);
                        backpatch($14->breakList,nextinstr());
                        backpatch($14->continueList,$9);
                    }
                    | FOR F '(' X change_table declaration M expression_statement M expression N ')' M '{' block_item_list_opt '}' {
                        $$ = new S();
                        convIntToBool($8);
                        backpatch($8->trueList, $13);
                        backpatch($11->nextList, $7);
                        backpatch($15->nextList, $9);
                        emit("goto", convIntToStr($9));
                        $$->nextList = $8->falseList;
                        blockName = "";
                        switchTable(currentSymbolTable->parent);
                        backpatch($15->breakList,nextinstr());
                        backpatch($15->continueList,$9);
                    }
                    | FOR F '(' X change_table expression_statement M expression_statement M expression N ')' M '{' block_item_list_opt '}' {
                        $$ = new S();
                        convIntToBool($8);
                        backpatch($8->trueList, $13);
                        backpatch($11->nextList, $7);
                        backpatch($15->nextList, $9);
                        emit("goto", convIntToStr($9));
                        $$->nextList = $8->falseList;
                        blockName = "";
                        switchTable(currentSymbolTable->parent);
                        backpatch($15->breakList,nextinstr());
                        backpatch($15->continueList,$9);
                    }
                    | UNTIL U '(' X change_table M expression ')' M '{' block_item_list_opt '}' {
                        $$=new S();
                        convIntToBool($7);
                        backpatch($7->falseList,$9);
                        backpatch($11->nextList,$6);
                        emit("goto",convIntToStr($6));
                        $$->nextList = $7->trueList;
                        blockName = "";
                        switchTable(currentSymbolTable->parent);
                        backpatch($11->breakList,nextinstr());
                        backpatch($11->continueList,$6);
                    }
                    ;

F   : %empty { blockName = "FOR"; }
    ;
W   : %empty { blockName = "WHILE"; }
    ;
D   : %empty { blockName = "DO"; }
    ;
U   : %empty { blockName = "UNTIL"; }
    ;
X   : %empty { 
        string newSymbolTableName = currentSymbolTable->name + "." + blockName + "$" + to_string(SymbolTableCount++);
        symbol* symbolFound = currentSymbolTable->lookup(newSymbolTableName);
        symbolFound->nestedTable = new symbolTable(newSymbolTableName);
        symbolFound->name = newSymbolTableName;
        symbolFound->nestedTable->parent = currentSymbolTable;
        symbolFound->type = new typeSymbol("block");
        currentSymbol = symbolFound;
    }
    ;
change_table    : %empty {
                    if (currentSymbol->nestedTable != NULL) {
                        switchTable(currentSymbol->nestedTable);
                        emit("label", currentSymbolTable->name);
                    }
                    else {
                        switchTable(new symbolTable(""));
                    }
                }
                ;

M: %empty { $$ = nextinstr(); }

N: %empty { $$ = new S(); $$->nextList = makelist(nextinstr()); emit("goto", ""); } 

B: %empty { $$ = new S(); $$->breakList = makelist(nextinstr()); emit("goto", ""); }

C: %empty { $$ = new S(); $$->continueList = makelist(nextinstr()); emit("goto", ""); }

jump_statement  : GOTO IDENTIFIER  ';' {
                    symbolTable* tempSymbolTable = currentSymbolTable;
                    while(currentSymbolTable->parent->name!="Global"){
                        currentSymbolTable = currentSymbolTable->parent;
                    }
                    currentSymbolTable->gotoList[$2->name] = nextinstr();
                        currentSymbolTable = tempSymbolTable;
                    emit("goto","");
                    $$ = new S();
                }
                | CONTINUE C ';' { $$ = $2; }
                | BREAK B ';' { $$ = $2; }
                | RETURN expression ';' {
                    symbolTable* tempSymbolTable = currentSymbolTable;
                    while(currentSymbolTable->parent->name!="Global"){
                        currentSymbolTable = currentSymbolTable->parent;
                    }
                    currentFunctionReturn = globalSymbolTable->lookup(currentSymbolTable->name)->type->base;
                    currentSymbolTable = tempSymbolTable;
                    emit("return", $2->addr->name);
                    if(currentFunctionReturn != $2->addr->type->base){
                        if(currentFunctionReturn!="void")yyerror("Function should return "+currentFunctionReturn);
                        else yyerror("Cannot return a value from a void function");
                    }
                    $$ = new S();
                }
                | RETURN ';' {
                    symbolTable* tempSymbolTable = currentSymbolTable;
                    while(currentSymbolTable->parent->name!="Global"){
                        currentSymbolTable = currentSymbolTable->parent;
                    }
                    currentFunctionReturn = globalSymbolTable->lookup(currentSymbolTable->name)->type->base;
                    currentSymbolTable = tempSymbolTable;
                    emit("return", "");
                    if(currentFunctionReturn != "void"){
                        yyerror("Non-void function should return a value");
                    }
                    $$ = new S();
                }
                ;

translation_unit    : external_declaration {}
                    | translation_unit external_declaration {}
                    | error {
                        yyclearin;  
                    }
                    ;

external_declaration    : function_definition {}
                        | declaration {}
                        ;

function_definition : declaration_specifiers declarator declaration_list_opt change_table '{' block_item_list_opt '}' {
                        currentSymbolTable->parent = globalSymbolTable;
                        for(auto it:currentSymbolTable->gotoList){
                            if(currentSymbolTable->labelList.find(it.first)!=currentSymbolTable->labelList.end()){
                                quadTable.array[it.second].result = to_string(currentSymbolTable->labelList[it.first]);
                            }
                            else{
                                yyerror("Label " + it.first + " is not defined");
                            }
                        }
                        SymbolTableCount = 0;
                        switchTable(globalSymbolTable);  
                    }
                    | error '}' {
                        yyclearin;  
                    }
                    ;

declaration_list_opt    : declaration_list {}
                        | %empty {}
                        ;

declaration_list    : declaration {}
                    | declaration_list declaration {}
                    ;
%%

string get_line_from_file(const string& filename, int target_line) {
    ifstream file(filename);
    if (!file.is_open()) return "";

    string line;
    for (int current = 1; getline(file, line); ++current) {
        if (current == target_line) return line;
    }
    return "";
}

void yyerror(const string& s) {
    if (feof(stdin)) {
        cerr << "\033[1;31mError:\033[0m Unexpected end of input\n";
        exit(EXIT_FAILURE);
    }
    string msg = s.empty() ? "Unknown error" : s;
    const string prefix = "Error, ";
    size_t pos = msg.find(prefix);
    if (pos != string::npos) {
        msg = msg.substr(pos + prefix.length());
    }

    // Retrieve the source line where the error occurred
    string line_text = get_line_from_file(input_file, line_no);

    // Print the formatted error message
    cerr << "\n\033[1;31mError:\033[0m " << msg << "\n";
    cerr << " --> File: " << input_file << ", line " << line_no
         << ", column " << prev_col_no << "\n";

    if (!line_text.empty()) {
        cerr << "  |\n";
        cerr << "  | " << line_text << "\n";
        cerr << "  | " << string(max(0, prev_col_no - 1), ' ')
             << "\033[1;31m^\033[0m\n";
    } else {
        cerr << "  (Source line unavailable)\n";
    }
    cerr << endl;
}
