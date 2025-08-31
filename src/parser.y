%{
	#include <iostream>
	#include <cstdlib>
	#include <cstring>
	#include <cstdio>
	#include <vector>
	#include <string>
	#include <fstream>
	using namespace std;
	#define RED     "\033[31m"
	#define RESET   "\033[0m"

	extern int line_no;
	extern int col_no;
	extern int prev_line_no;
	extern int prev_col_no;
	extern FILE* yyout;
	extern "C" {
		int yylex(void);
		int yyparse(void);
	}
	extern char yytext[];
	extern string input_file;
	void yyerror(const char *s);

    typedef struct {
        char name[100];
        char details[200];
        int pointer_level;
        int array_dims;
        char type[50];        
        int is_struct;      
        int is_union;         
        int is_enum;          
        int is_library_func; 
                int is_class;    
        int is_object;  
        int is_grammer_reference; 
        char class_name[100]; 
        int is_typedef;
    } SymbolEntry;

    SymbolEntry symbol_table[1000];
    int symbol_count = 0;
    
    char current_type[50] = "INT";  
    char current_function_name[100];
    int is_function_declaration = 0;
    int pointer_level = 0;
    int array_dimensions = 0;
    char current_identifier[100];
    int is_struct_declaration = 0;   
    char current_struct_name[100];   
    int is_union_declaration = 0;   
    int is_enum_declaration = 0;     
    int is_class_declaration = 0;
    char current_class_name[100];   
    char current_union_name[100];    
    char current_enum_name[100];     
    int track_enum_constants = 0; 
    int is_public_section = 0;  
    int is_static = 0; 
    int is_grammer_reference = 0;
    int is_typedef = 0;

    typedef struct {
        char name[20];
        char description[50];
    } LibraryFunction;

    typedef struct {
        char name[100];
        char type[50];
    } Parameter;

    Parameter current_param_list[50];
    int current_param_count = 0;

    LibraryFunction library_functions[] = {
        {"printf", "function defined in c library"},
        {"scanf", "function defined in c library"},
        {"fopen", "function defined in c library"},
        {"fclose", "function defined in c library"},
        {"malloc", "function defined in c library"},
        {"va_start", "function defined in c library"},
        {"va_arg", "function defined in c library"},
        {"va_end", "function defined in c library"}
    };
    int library_func_count = 8;

    int is_library_function(const char *name) {
        for(int i = 0; i < library_func_count; i++) {
            if(strcmp(library_functions[i].name, name) == 0) {
                return i;
            }
        }
        return -1;
    }

    int symbol_exists(const char *name) {
        for(int i = 0; i < symbol_count; i++) {
            if(strcmp(symbol_table[i].name, name) == 0) {
                return 1;
            }
        }
        return -1;
    }

    // Check if a symbol is typedef
    int is_typedef_symbol(const char *name) {
         for(int i = 0; i < symbol_count; i++) {
            if(strcmp(symbol_table[i].name, name) == 0) {
                if(symbol_table[i].is_typedef) {
                    return 1;
                } else {
                    return 0;
                }
            }
        }
        return 0;
    }

    void create_array_string(char *buffer, int dims, const char *type) {
        if (dims == 0) {
            strcpy(buffer, type);
            return;
        }
        
        char dim_str[50];
        if (dims == 1) {
            snprintf(dim_str, sizeof(dim_str), "1-d Array of type %s", type);
        } else if (dims == 2) {
            snprintf(dim_str, sizeof(dim_str), "2-d Array of type %s", type);
        } else if (dims == 3) {
            snprintf(dim_str, sizeof(dim_str), "3-d Array of type %s", type);
        } else {
            snprintf(dim_str, sizeof(dim_str), "%d-dimensional Array of type %s", dims, type);
        }
        strcpy(buffer, dim_str);
    }

    void create_pointer_string(char *buffer, int level, const char *type) {
        if (level == 0) {
            strcpy(buffer, type);
            return;
        }
        
        strcpy(buffer, type);
        strcat(buffer, "");
        for (int i = 0; i < level; i++) {
            strcat(buffer, "*");
        }
        if (level > 0) {
            buffer[strlen(buffer)] = '\0';
        }
    }


    void add_symbol(const char *name, const char *type_details) {
        if (is_class_declaration && strcmp(type_details, "CLASS") != 0) {
            return;
        }
        if (name && symbol_exists(name) == -1) {
            int lib_func_idx = is_library_function(name);
            
            strncpy(symbol_table[symbol_count].name, name, sizeof(symbol_table[symbol_count].name) - 1);
            symbol_table[symbol_count].name[sizeof(symbol_table[symbol_count].name) - 1] = '\0';
            
            char final_details[200];

            if (lib_func_idx >= 0) {
                strncpy(final_details, library_functions[lib_func_idx].description, sizeof(final_details) - 1);
                final_details[sizeof(final_details) - 1] = '\0';
                symbol_table[symbol_count].is_library_func = 1;
            } else if (is_function_declaration) {
                // Format function details with return type and parameters
                char param_str[200] = "";
                if (current_param_count > 0) {
                    for (int i = 0; i < current_param_count; i++) {
                        char tmp[50];
                        snprintf(tmp, sizeof(tmp), "%s %s", current_param_list[i].type, current_param_list[i].name);
                        strcat(param_str, tmp);
                        if (i < current_param_count - 1) strcat(param_str, ", ");
                    }
                } else {
                    strcpy(param_str, "");
                }
                snprintf(final_details, sizeof(final_details), "Function with return type %s, Parameters: (%s)", 
                        type_details, param_str);
            } else if (strcmp(type_details, "typedef") == 0) {
                strcpy(final_details, "typedef");
                // Store typedef type name
                strncpy(symbol_table[symbol_count].type, current_type,
                        sizeof(symbol_table[symbol_count].type)-1);
                symbol_table[symbol_count].type[sizeof(symbol_table[symbol_count].type)-1] = '\0';

                // If it’s a function typedef, append signature info
                if (is_function_declaration) {
                    strcat(final_details, " function-type");
                }
            }else if (is_static && !is_struct_declaration && !is_union_declaration && 
                    !is_enum_declaration && !is_class_declaration) {
                snprintf(final_details, sizeof(final_details), "static %s", type_details);
            } else if (is_grammer_reference) {
                snprintf(final_details, sizeof(final_details), "Reference to %s", type_details);
            } else if (is_class_declaration) {
                strcpy(final_details, "CLASS");
                symbol_table[symbol_count].is_class = 1;
                strncpy(symbol_table[symbol_count].class_name, name, sizeof(symbol_table[symbol_count].class_name) - 1);
            } else if (strncmp(type_details, "class ", 6) == 0) {
                symbol_table[symbol_count].is_object = 1;
                strncpy(symbol_table[symbol_count].class_name, type_details + 6, sizeof(symbol_table[symbol_count].class_name) - 1);
                snprintf(final_details, sizeof(final_details), "class %s", symbol_table[symbol_count].class_name);
            } else if (is_struct_declaration) {
                strcpy(final_details, "STRUCT");
                symbol_table[symbol_count].is_struct = 1;
            } else if (is_union_declaration) {
                strcpy(final_details, "UNION");
                symbol_table[symbol_count].is_union = 1;
            } else if (is_enum_declaration) {
                strcpy(final_details, "ENUM");
                symbol_table[symbol_count].is_enum = 1;
            } else if (strncmp(type_details, "struct ", 7) == 0) {
                strcpy(final_details, type_details);
            } else if (strncmp(type_details, "union ", 6) == 0) {
                strcpy(final_details, type_details);
            } else if (strncmp(type_details, "enum ", 5) == 0) {
                strcpy(final_details, type_details);
            } else if (array_dimensions > 0) {
                create_array_string(final_details, array_dimensions, type_details);
            } else if (pointer_level > 0) {
                create_pointer_string(final_details, pointer_level, type_details);
            } else {
                strncpy(final_details, type_details, sizeof(final_details) - 1);
                final_details[sizeof(final_details) - 1] = '\0';
            }
            
            strncpy(symbol_table[symbol_count].details, final_details, sizeof(symbol_table[symbol_count].details) - 1);
            symbol_table[symbol_count].details[sizeof(symbol_table[symbol_count].details) - 1] = '\0';
            strncpy(symbol_table[symbol_count].type, type_details, sizeof(symbol_table[symbol_count].type) - 1);
            symbol_table[symbol_count].type[sizeof(symbol_table[symbol_count].type) - 1] = '\0';
            symbol_table[symbol_count].pointer_level = pointer_level;
            symbol_table[symbol_count].array_dims = array_dimensions;
            symbol_table[symbol_count].is_grammer_reference = is_grammer_reference;
            symbol_table[symbol_count].is_typedef = is_typedef;
            is_grammer_reference = 0;
            symbol_count++;
        }
    }

    void set_type(const char *type) {
        strncpy(current_type, type, sizeof(current_type) - 1);
        current_type[sizeof(current_type) - 1] = '\0';
    }

	void print_symbol_table() {
		if (!yyout) yyout = stdout;  // fallback to stdout if yyout not set

		fprintf(yyout, "\n%-20s | %-50s\n", "Name", "Details");
		fprintf(yyout, "--------------------+--------------------------------------------------\n");

		for (int i = 0; i < symbol_count; i++) {
			fprintf(yyout, "%-20s | %-50s\n", symbol_table[i].name, symbol_table[i].details);
		}
	}


%}

%union{
	char* id_name;
	int num;
	char* str;
}

%define parse.error verbose
%type <str> struct_or_union
%type <str> direct_declarator
%type <str> declarator
%token <id_name> IDENTIFIER
%token <num> CONSTANT
%token STRING_LITERAL SIZEOF STRING BOOL
%token PTR_OP INC_OP DEC_OP LEFT_OP RIGHT_OP LE_OP GE_OP EQ_OP NE_OP
%token AND_OP OR_OP MUL_ASSIGN DIV_ASSIGN MOD_ASSIGN ADD_ASSIGN
%token SUB_ASSIGN LEFT_ASSIGN RIGHT_ASSIGN AND_ASSIGN
%token XOR_ASSIGN OR_ASSIGN TYPE_NAME

%token TYPEDEF EXTERN STATIC AUTO REGISTER 
%token CHAR SHORT INT LONG SIGNED UNSIGNED FLOAT DOUBLE CONST VOLATILE VOID VA_LIST FILES
%token STRUCT UNION ENUM ELLIPSIS
%token CLASS PRIVATE PROTECTED PUBLIC UNTIL
%token CASE DEFAULT IF ELSE SWITCH WHILE DO FOR GOTO CONTINUE BREAK RETURN
/* %token ERROR */

%token '<' '>' '=' '+' '-' '*' '/' '%' '^' '~' '&' '|' '!' '?' '.' ',' ';' ':' '(' ')' '{' '}' '[' ']'

%left ','
%right '=' ADD_ASSIGN SUB_ASSIGN MUL_ASSIGN DIV_ASSIGN MOD_ASSIGN LEFT_ASSIGN RIGHT_ASSIGN AND_ASSIGN XOR_ASSIGN OR_ASSIGN
%right '?' ':'
%left OR_OP
%left AND_OP
%left '|'
%left '^'
%left '&'
%left EQ_OP NE_OP
%left '<' '>' LE_OP GE_OP
%left LEFT_OP RIGHT_OP
%left '+' '-'
%left '*' '/' '%'
%right INC_OP DEC_OP '!' '~'
%left PTR_OP '.' // Member access (-> and .)
%left '(' ')' '[' ']' // Function calls, array subscripts

%nonassoc THEN
%nonassoc ELSE


%start translation_unit


%%

primary_expression
	: IDENTIFIER {
        int lib_func_idx = is_library_function($1);
        if (lib_func_idx >= 0 && symbol_exists($1) == -1) {
           
            add_symbol($1, "VOID");
        }
        free($1);
    }
	| CONSTANT
	| STRING_LITERAL
	| '(' expression ')'
	/* | ERROR { yyerrok; 
	// yyclearin; 
	} */
	;

postfix_expression
	: primary_expression
	| postfix_expression '[' expression ']'
	| postfix_expression '(' ')'
	| postfix_expression '(' argument_expression_list ')' 
	| postfix_expression '.' IDENTIFIER
	| postfix_expression PTR_OP IDENTIFIER
	| postfix_expression INC_OP
	| postfix_expression DEC_OP
	/* | VA_ARG '(' assignment_expression ',' type_name ')'    */
	;

argument_expression_list
	: assignment_expression
	| argument_expression_list ',' assignment_expression
	| argument_expression_list ',' type_name
	;

unary_expression
	: postfix_expression
	| INC_OP unary_expression
	| DEC_OP unary_expression
	| unary_operator cast_expression
	| SIZEOF unary_expression
	| SIZEOF '(' type_name ')'
	;

unary_operator
	: '&'
	| '*'
	| '+'
	| '-'
	| '~'
	| '!'
	;

cast_expression
	: unary_expression
	| '(' type_name ')' cast_expression
	;

multiplicative_expression
	: cast_expression
	| multiplicative_expression '*' cast_expression
	| multiplicative_expression '/' cast_expression
	| multiplicative_expression '%' cast_expression
	;

additive_expression
	: multiplicative_expression
	| additive_expression '+' multiplicative_expression
	| additive_expression '-' multiplicative_expression
	;

shift_expression
	: additive_expression
	| shift_expression LEFT_OP additive_expression
	| shift_expression RIGHT_OP additive_expression
	;

relational_expression
	: shift_expression
	| relational_expression '<' shift_expression
	| relational_expression '>' shift_expression
	| relational_expression LE_OP shift_expression
	| relational_expression GE_OP shift_expression
	;

equality_expression
	: relational_expression
	| equality_expression EQ_OP relational_expression
	| equality_expression NE_OP relational_expression
	;

and_expression
	: equality_expression
	| and_expression '&' equality_expression
	;

exclusive_or_expression
	: and_expression
	| exclusive_or_expression '^' and_expression
	;

inclusive_or_expression
	: exclusive_or_expression
	| inclusive_or_expression '|' exclusive_or_expression
	;

logical_and_expression
	: inclusive_or_expression
	| logical_and_expression AND_OP inclusive_or_expression
	;

logical_or_expression
	: logical_and_expression
	| logical_or_expression OR_OP logical_and_expression
	;

conditional_expression
	: logical_or_expression
	| logical_or_expression '?' expression ':' conditional_expression
	;

assignment_expression
	: conditional_expression
    | unary_expression assignment_operator assignment_expression
	;

assignment_operator
	: '='
	| MUL_ASSIGN
	| DIV_ASSIGN
	| MOD_ASSIGN
	| ADD_ASSIGN
	| SUB_ASSIGN
	| LEFT_ASSIGN
	| RIGHT_ASSIGN
	| AND_ASSIGN
	| XOR_ASSIGN
	| OR_ASSIGN
	;

expression
	: assignment_expression
	| expression ',' assignment_expression
	;

constant_expression
	: conditional_expression
	;

declaration
	: declaration_specifiers ';'
	| declaration_specifiers init_declarator_list ';'
    | class_specifier ';'
	;

declaration_specifiers
	: storage_class_specifier
	| storage_class_specifier declaration_specifiers
	| type_specifier
	| type_specifier declaration_specifiers
	| type_qualifier
	| type_qualifier declaration_specifiers
	;

init_declarator_list
	: init_declarator
	| init_declarator_list ',' init_declarator
	;

init_declarator
	: declarator { 
        if (is_typedef) {
            // store typedef in symbol table
            add_symbol(current_identifier, "typedef");
            is_typedef = 0;   // reset after use
        } else if (!is_function_declaration) {
            add_symbol(current_identifier, current_type);
        }
        pointer_level = 0;
        array_dimensions = 0;
        is_static = 0;
    }
	| declarator '=' initializer {
        if (is_typedef) {
            // store typedef in symbol table
            add_symbol(current_identifier, "typedef");
            is_typedef = 0;   // reset after use
        } else if (!is_function_declaration) {
            add_symbol(current_identifier, current_type);
        }
        pointer_level = 0;
        array_dimensions = 0;  
        is_static = 0;
    }
	;

storage_class_specifier
	: TYPEDEF   { is_typedef = 1; }
	| EXTERN    { is_static = 0; }
	| STATIC    { is_static = 1; }
	| AUTO      { is_static = 0; }
	| REGISTER  { is_static = 0; }
	;

type_specifier
    : CLASS IDENTIFIER {
        char class_type[100] = "class ";
        strcat(class_type, $2);
        set_type(class_type);
        free($2);
    }
    | STRING   { set_type("STRING"); }
    | VOID     { set_type("VOID"); }
    | CHAR     { set_type("CHAR"); }
    | SHORT    { set_type("SHORT"); }
    | INT      { set_type("INT"); }
    | LONG     { set_type("LONG"); }
    | FLOAT    { set_type("FLOAT"); }
    | DOUBLE   { set_type("DOUBLE"); }
    | SIGNED   { set_type("SIGNED"); }
    | UNSIGNED { set_type("UNSIGNED"); }
    | BOOL     { set_type("BOOL");}
	| FILES    { set_type("FILES");}
	| VA_LIST  { set_type("VA_LIST");}
	| struct_or_union_specifier
	| enum_specifier
	| TYPE_NAME
	;

class_specifier
    : CLASS IDENTIFIER {
        is_class_declaration = 1;
        strncpy(current_class_name, $2, sizeof(current_class_name) - 1);
        current_class_name[sizeof(current_class_name) - 1] = '\0';
        add_symbol($2, "CLASS");
        free($2);
    } '{' class_body '}'  {
        is_class_declaration = 0;
    }
    ;

class_body
    : class_member_declarations
    |
    ;

class_member_declarations
    : class_member_declaration
    | class_member_declarations class_member_declaration
    ;

class_member_declaration
    : access_specifier ':' 
    | simple_declaration
    | member_function_declaration
    ;

simple_declaration
    : declaration_specifiers ';'
    | declaration_specifiers init_declarator_list ';'
    ;

access_specifier
    : PUBLIC  { is_public_section = 1; }
    | PRIVATE { is_public_section = 0; }
    | PROTECTED { is_public_section = 0; }
    ;

member_function_declaration
    : declaration_specifiers declarator ';'
    | declaration_specifiers declarator compound_statement
    ;

struct_or_union_specifier
	: struct_or_union IDENTIFIER {
        if (strcmp($1, "struct") == 0) {
            is_struct_declaration = 1;
            is_union_declaration = 0;
            strncpy(current_struct_name, $2, sizeof(current_struct_name) - 1);
            current_struct_name[sizeof(current_struct_name) - 1] = '\0';
            add_symbol($2, "STRUCT");
        } else { 
            is_struct_declaration = 0;
            is_union_declaration = 1;
            strncpy(current_union_name, $2, sizeof(current_union_name) - 1);
            current_union_name[sizeof(current_union_name) - 1] = '\0';
            add_symbol($2, "UNION");
        }
        free($1);
        free($2);
    }'{' struct_declaration_list '}'{
        is_struct_declaration = 0;
        is_union_declaration = 0;
    }
	| struct_or_union '{' struct_declaration_list '}' {
        is_struct_declaration = 0;
        is_union_declaration = 0;
    }
	| struct_or_union IDENTIFIER {
        if (strcmp($1, "struct") == 0) {
            char struct_type[100] = "struct ";
            strcat(struct_type, $2);
            set_type(struct_type);
        } else { 
            char union_type[100] = "union ";
            strcat(union_type, $2);
            set_type(union_type);
        }
        free($2);
    }
	;

struct_or_union
	: STRUCT { $$ = strdup("struct"); }
	| UNION  { $$ = strdup("union"); }
	;

struct_declaration_list
	: struct_declaration
	| struct_declaration_list struct_declaration
	;

struct_declaration
	: specifier_qualifier_list struct_declarator_list ';'
	;

specifier_qualifier_list
	: type_specifier specifier_qualifier_list
	| type_specifier
	| type_qualifier specifier_qualifier_list
	| type_qualifier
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

enum_specifier
	: ENUM '{'  {
        is_enum_declaration = 1;
    } enumerator_list '}' {
        is_enum_declaration = 0;
    }
	| ENUM IDENTIFIER '{' {
        is_enum_declaration = 1;
        strncpy(current_enum_name, $2, sizeof(current_enum_name) - 1);
        current_enum_name[sizeof(current_enum_name) - 1] = '\0';
        add_symbol($2, "ENUM");
        free($2);
    } enumerator_list '}' {
        is_enum_declaration = 0;
    }
	| ENUM IDENTIFIER {
        char enum_type[100] = "enum ";
        strcat(enum_type, $2);
        set_type(enum_type);
        free($2);
    }
	;

enumerator_list
	: enumerator
	| enumerator_list ',' enumerator
	;

enumerator
	: IDENTIFIER {
        if (is_enum_declaration && track_enum_constants) {
            char enum_detail[100] = "Enum constant";
            if (strlen(current_enum_name) > 0) {
                strcat(enum_detail, " of ");
                strcat(enum_detail, current_enum_name);
            }
            add_symbol($1, enum_detail);
        }
        free($1);
    }
	| IDENTIFIER '=' constant_expression {
        if (is_enum_declaration && track_enum_constants) {
            char enum_detail[100] = "Enum constant";
            if (strlen(current_enum_name) > 0) {
                strcat(enum_detail, " of ");
                strcat(enum_detail, current_enum_name);
            }
            add_symbol($1, enum_detail);
        }
        free($1);
    }
	;

type_qualifier
	: CONST
	| VOLATILE
	;

declarator
	: '&' direct_declarator {is_grammer_reference = 1;$$ = strdup($2);}
    | pointer direct_declarator {is_grammer_reference = 0;$$ = strdup($2);}
	| direct_declarator {is_grammer_reference = 0;$$ = strdup($1);}
	;
direct_declarator
    : IDENTIFIER { 
        // Store identifier and protect function name
        strncpy(current_identifier, $1, sizeof(current_identifier) - 1);
        current_identifier[sizeof(current_identifier) - 1] = '\0';
        // Only set current_function_name if not in a function declaration
        if (!is_function_declaration) {
            strncpy(current_function_name, $1, sizeof(current_function_name) - 1);
            current_function_name[sizeof(current_function_name) - 1] = '\0';
        }
        array_dimensions = 0; 
        // free($1);
        // $$ =strdup($1);
    }
    | '(' declarator ')'{$$ = strdup($2);}
    | direct_declarator '[' constant_expression ']' {
        array_dimensions++;
        is_function_declaration = 0;
    }
    | direct_declarator '[' ']' {
        array_dimensions++;
        is_function_declaration = 0;
    }
    | direct_declarator '(' parameter_type_list ')' {
        is_function_declaration = 1;
        strncpy(current_function_name, $1, sizeof(current_function_name) - 1);
        current_function_name[sizeof(current_function_name) - 1] = '\0';
        add_symbol(current_function_name, current_type);
        current_param_count = 0;
        array_dimensions = 0;
        is_function_declaration = 0;
    }
    | direct_declarator '(' identifier_list ')' {
        is_function_declaration = 1;
        add_symbol(current_function_name, current_type);
        array_dimensions = 0; 
        is_function_declaration = 0;
    }
    | direct_declarator '(' ')' {
        is_function_declaration = 1;
        add_symbol(current_function_name, current_type);
        array_dimensions = 0;
        is_function_declaration = 0;
    }
    ;

pointer
	: '*'                                   { pointer_level++; }
	| '*' type_qualifier_list               { pointer_level++; }
	| '*' pointer                           { pointer_level++; }
	| '*' type_qualifier_list pointer       { pointer_level++; }
	;

type_qualifier_list
	: type_qualifier
	| type_qualifier_list type_qualifier
	;

parameter_type_list
	: parameter_list
	| parameter_list ',' ELLIPSIS {
        strncpy(current_param_list[current_param_count].name, "...", sizeof("..."));
        strncpy(current_param_list[current_param_count].type, "", sizeof(""));
        current_param_count++;
    }
	;

parameter_list
	: parameter_declaration
	| parameter_list ',' parameter_declaration
	;

parameter_declaration
    : declaration_specifiers declarator {
        strncpy(current_param_list[current_param_count].name, current_identifier, sizeof(current_identifier));
        strncpy(current_param_list[current_param_count].type, current_type, sizeof(current_type));
        current_param_count++;
    }
    | declaration_specifiers abstract_declarator {
        // Don’t update current_identifier for abstract declarators
        strncpy(current_param_list[current_param_count].name, "", sizeof(current_param_list[current_param_count].name)); // Empty name
        strncpy(current_param_list[current_param_count].type, current_type, sizeof(current_type));
        current_param_count++;
    }
    | declaration_specifiers {
        strncpy(current_param_list[current_param_count].name, "", sizeof(current_param_list[current_param_count].name)); // Empty name
        strncpy(current_param_list[current_param_count].type, current_type, sizeof(current_type));
        current_param_count++;
    }
    ;

identifier_list
	: IDENTIFIER
	| identifier_list ',' IDENTIFIER
	;

type_name
	: specifier_qualifier_list
	| specifier_qualifier_list abstract_declarator
	;

abstract_declarator
	: pointer
	| direct_abstract_declarator
	| pointer direct_abstract_declarator
	;

direct_abstract_declarator
	: '(' abstract_declarator ')'
	| '[' ']'
	| '[' constant_expression ']'
	| direct_abstract_declarator '[' ']'
	| direct_abstract_declarator '[' constant_expression ']'
	| '(' ')'
	| '(' parameter_type_list ')'
	| direct_abstract_declarator '(' ')'
	| direct_abstract_declarator '(' parameter_type_list ')'
	;

initializer
	: assignment_expression
	| '{' initializer_list '}'
	| '{' initializer_list ',' '}'
	;

initializer_list
	: initializer
	| initializer_list ',' initializer
	;

statement
	: labeled_statement
	| compound_statement
	| expression_statement
	| selection_statement
	| iteration_statement
	| jump_statement
	/* | ERROR ';' { yyerrok; 
	yyclearin; 
	} */
	;

labeled_statement
	: IDENTIFIER ':' statement
	| CASE constant_expression ':' statement
	| DEFAULT ':' statement
	;

compound_statement
    : '{' '}'
    | '{' block_item_list '}'
    /* | '{' error '}' { yyerrok; yyclearin; } */
    ;

block_item_list
    : block_item
    | block_item_list block_item
    ;

block_item
    : declaration
    | statement
	| error { yyerrok; yyclearin;}
    ;

declaration_list
	: declaration
	| declaration declaration_list
	;


expression_statement
	: ';'
	| expression ';'
	/* | error ';' { yyerror("Invalid expression before ';'"); yyerrok; yyclearin; } */
	;

selection_statement
	: IF '(' expression ')' statement %prec THEN
	/* | IF '(' error ')' statement {yyerror("Invalid condition inside if-statement"); yyerrok; yyclearin; } */
	| IF '(' expression ')' statement ELSE statement
	| SWITCH '(' expression ')' statement
	;

iteration_statement
	: WHILE '(' expression ')' statement
	| DO statement WHILE '(' expression ')' ';'
    | FOR '(' expression_statement expression_statement ')' statement
    | FOR '(' expression_statement expression_statement expression ')' statement
    | FOR '(' declaration expression_statement ')' statement      
    | FOR '(' declaration expression_statement expression ')' statement 
	| UNTIL '(' expression ')' statement 
	/* | FOR '(' error ')' statement { yyerror("Invalid syntax in for-loop header"); yyerrok; yyclearin; } */
	;

jump_statement
	: GOTO IDENTIFIER ';'
	| CONTINUE ';'
	| BREAK ';'
	| RETURN ';'
	| RETURN expression ';'
	;

translation_unit
	: external_declaration
	| translation_unit external_declaration
    | error { yyerrok;yyclearin; }
	;

external_declaration
	: function_definition
	| declaration
    /* | error  { yyerrok;yyclearin; } */
	;

function_definition
	: declaration_specifiers declarator declaration_list compound_statement
	| declaration_specifiers declarator compound_statement
	| declarator declaration_list compound_statement
	| declarator compound_statement
	/* : declaration_specifiers error compound_statement { yyerror("Malformed function header"); yyerrok; yyclearin; }  */
	;

%%

string get_line_from_file(const string& filename, int target_line) {
    ifstream file(filename);
    if (!file.is_open()) return "";
    string line;
    int current = 1;
    while (getline(file, line)) {
        if (current == target_line) return line;
        current++;
    }
    return "";
}

void yyerror(const char *s) {
    std::string msg(s);
    size_t pos = msg.find("syntax error, ");
    if (pos != std::string::npos) {
        msg = msg.substr(pos + 14);
    }
    /* printf(RED  "Syntax Error at line %d:%d :" RESET " %s, %s\n", line_no, prev_col_no, msg.c_str());
    exit(1); */
	    // fetch the line of source code (if reading from file)

    string line_text = get_line_from_file(input_file, line_no); // <-- use input_file

    cerr << "\033[1;31mSyntax Error:\033[0m " << msg << "\n";
    cerr << "   at line " << line_no << ", column " << prev_col_no << "\n";

    if (!line_text.empty()) {
        cerr << "   " << line_text << "\n";
        cerr << "   " << string(prev_col_no - 1, ' ') << "\033[1;31m^\033[0m" << "\n";
    }

}