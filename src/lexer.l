%{
#define RESET   "\033[0m"
#define RED     "\033[31m"
#define MAX_LEXEME_WIDTH 20
#define MAX_TOKEN_WIDTH 25
#define MAX_POS_WIDTH 9
#include <cstdio>
extern "C" int yylex();
extern "C" int yywrap() { return 1; }

int line_no=1;
int col_no=1;

// Function to print formatted table row with color
void print_token(const char* lexeme, const char* token, int line_no, int col_no) {
    fprintf(yyout, "│  %-*s │ %-*s │ %-*d │ %-*d │\n",
            MAX_LEXEME_WIDTH, lexeme,
            MAX_TOKEN_WIDTH, token,
            MAX_POS_WIDTH, line_no,
            MAX_POS_WIDTH, col_no);
}

// Function to print table header
void header() {
    fprintf(yyout, "┌───────────────────────┬───────────────────────────┬───────────┬───────────┐\n");
    fprintf(yyout, "│  %-20s │ %-25s │ %-9s │ %-9s │\n", "Lexeme", "Token", "Line_no", "Column_no");
    fprintf(yyout, "├───────────────────────┼───────────────────────────┼───────────┼───────────┤\n");
}

// Function to print table footer
void footer() {
    fprintf(yyout, "└───────────────────────┴───────────────────────────┴───────────┴───────────┘\n");
}

%}

D			[0-9]
L			[a-zA-Z_]
H			[a-fA-F0-9_]
E			[Ee][+-]?{D}+
FS			(f|F|l|L)
IS			(u|U|l|L)*

/* Rules section */
%%

"/*" {
    int start_line = line_no;
    int start_col = col_no;
    col_no += 2;
    
    while(1) {
        int c = yyinput();
        if(c == '\n') {
            line_no++;
            col_no = 1;
        }
        else if(c == '*' && yyinput() == '/') {
            col_no += 2;
            break;
        }
        else if(c == EOF) {
            printf("Unterminated comment at %d:%d\n", 
                  start_line, start_col);
            break;
        }
        else {
            col_no++;
        }
    }
}
"//".*  { 
col_no += yyleng; 
}

"if"            { print_token(yytext, "KEYWORD", line_no, col_no ); col_no += yyleng; }
"auto"          { print_token(yytext, "KEYWORD", line_no, col_no ); col_no += yyleng; }
"break"         { print_token(yytext, "KEYWORD", line_no, col_no ); col_no += yyleng; }
"case"          { print_token(yytext, "KEYWORD", line_no, col_no ); col_no += yyleng; }
"char"          { print_token(yytext, "KEYWORD", line_no, col_no ); col_no += yyleng; }
"class"         { print_token(yytext, "KEYWORD", line_no, col_no ); col_no += yyleng; }      
"const"         { print_token(yytext, "KEYWORD", line_no, col_no ); col_no += yyleng; }
"continue"      { print_token(yytext, "KEYWORD", line_no, col_no ); col_no += yyleng; }
"default"       { print_token(yytext, "KEYWORD", line_no, col_no ); col_no += yyleng; }
"do"            { print_token(yytext, "KEYWORD", line_no, col_no ); col_no += yyleng; }
"double"        { print_token(yytext, "KEYWORD", line_no, col_no ); col_no += yyleng; }
"else"          { print_token(yytext, "KEYWORD", line_no, col_no ); col_no += yyleng; }
"enum"          { print_token(yytext, "KEYWORD", line_no, col_no ); col_no += yyleng; }
"extern"        { print_token(yytext, "KEYWORD", line_no, col_no ); col_no += yyleng; }
"float"         { print_token(yytext, "KEYWORD", line_no, col_no ); col_no += yyleng; }
"for"           { print_token(yytext, "KEYWORD", line_no, col_no ); col_no += yyleng; }
"goto"          { print_token(yytext, "KEYWORD", line_no, col_no ); col_no += yyleng; }
"int"           { print_token(yytext, "KEYWORD", line_no, col_no ); col_no += yyleng; }
"long"          { print_token(yytext, "KEYWORD", line_no, col_no ); col_no += yyleng; }
"private"       { print_token(yytext, "KEYWORD", line_no, col_no ); col_no += yyleng; }
"protected"     { print_token(yytext, "KEYWORD", line_no, col_no ); col_no += yyleng; }
"public"        { print_token(yytext, "KEYWORD", line_no, col_no ); col_no += yyleng; }
"register"      { print_token(yytext, "KEYWORD", line_no, col_no ); col_no += yyleng; }
"return"        { print_token(yytext, "KEYWORD", line_no, col_no ); col_no += yyleng; }
"short"         { print_token(yytext, "KEYWORD", line_no, col_no ); col_no += yyleng; }
"signed"        { print_token(yytext, "KEYWORD", line_no, col_no ); col_no += yyleng; }
"sizeof"        { print_token(yytext, "KEYWORD", line_no, col_no ); col_no += yyleng; }
"static"        { print_token(yytext, "KEYWORD", line_no, col_no ); col_no += yyleng; }
"struct"        { print_token(yytext, "KEYWORD", line_no, col_no ); col_no += yyleng; }
"switch"        { print_token(yytext, "KEYWORD", line_no, col_no ); col_no += yyleng; }
"typedef"       { print_token(yytext, "KEYWORD", line_no, col_no ); col_no += yyleng; }
"union"         { print_token(yytext, "KEYWORD", line_no, col_no ); col_no += yyleng; }
"unsigned"      { print_token(yytext, "KEYWORD", line_no, col_no ); col_no += yyleng; }
"until"         { print_token(yytext, "KEYWORD", line_no, col_no ); col_no += yyleng; }
"void"          { print_token(yytext, "KEYWORD", line_no, col_no ); col_no += yyleng; }
"volatile"      { print_token(yytext, "KEYWORD", line_no, col_no ); col_no += yyleng; }
"while"         { print_token(yytext, "KEYWORD", line_no, col_no ); col_no += yyleng; }


-?0[xX]{H}+{IS}?      { print_token(yytext, "HEXADECIMAL_LITERAL", line_no, col_no ); col_no += yyleng; }
{D}+{E}{FS}?        { print_token(yytext, "SCIENTIFIC_NOTATION", line_no, col_no ); col_no += yyleng; }
{D}{L}({L}|{D})* {
    printf(RED " Lexical Error at line %d:%d : " RESET "Identifier '%s' cannot start with a number.\n" , line_no, col_no, yytext);
    col_no += yyleng; 
}
-?[0-9]+\.[0-9]+\.[0-9]+ {
    printf(RED "Lexical Error at line %d:%d : " RESET " Invalid numeric format '%s'. Multiple decimal points are not allowed.\n", line_no, col_no, yytext);
    col_no += yyleng; 
}
L?\"(\\.|[^\\"\n])*$ {
    char *newline = strchr(yytext, '\n');
    if (newline) *newline = '\0';
    printf(RED "Lexical Error at line %d:%d : "  RESET " Incomplete string literal '%s'\n", line_no, col_no, yytext);
    col_no += yyleng; 
}
{L}({L}|{D})*   { print_token(yytext, "IDENTIFIER", line_no, col_no);col_no += yyleng;  }
-?[0-9]+[a-zA-Z_]+[0-9]* {
    printf(RED "Lexical Error at line %d:%d : " RESET " Invalid character in number '%s'\n", line_no, col_no, yytext);
    col_no += yyleng;
}

-?[a-zA-Z_]+[0-9]+ {
    printf(RED "Lexical Error at line %d:%d : " RESET " Invalid character in number '%s'\n", line_no, col_no, yytext);
    col_no += yyleng;
}

#{L}({L}|{D})*  { print_token(yytext,"PRE-PROCESSOR DIRECTIVE", line_no, col_no); col_no += yyleng; }

-?0{D}+{IS}?          { print_token(yytext, "OCTAL_LITERAL", line_no, col_no); col_no += yyleng; }
-?{D}+{IS}? {
    long long num = atoll(yytext);
    if (num > 2147483647 || num < -2147483648) {
        printf(RED "Lexical Error at line %d:%d : " RESET "Numeric constant '%s' exceeds valid range for signed integers!\n", line_no, col_no, yytext);
        col_no += yyleng; 
    } else {
        print_token(yytext, "DECIMAL_LITERAL", line_no, col_no);
        col_no += yyleng; 
    }
}

L?'(\\.|[^\\'])+'   { print_token(yytext, "CHARACTER_LITERAL", line_no, col_no); col_no += yyleng; }

-?{D}*"."{D}+({E})?{FS}?  { print_token(yytext, "FLOATING_LITERAL", line_no, col_no); col_no += yyleng; }
-?{D}+"."{D}*({E})?{FS}?  { print_token(yytext, "FLOATING_LITERAL", line_no, col_no); col_no += yyleng; }

L?\"(\\.|[^\\"])*\" { print_token(yytext, "STRING_LITERAL", line_no, col_no); col_no += yyleng; }

"..."           { print_token(yytext, "ELLIPSIS TOKEN", line_no, col_no); col_no += yyleng; }
">>="           { print_token(yytext, "RIGHT_ASSIGN", line_no, col_no); col_no += yyleng; }
"<<="           { print_token(yytext, "LEFT_ASSIGN", line_no, col_no); col_no += yyleng; }
"+="            { print_token(yytext, "ADD_ASSIGN", line_no, col_no); col_no += yyleng; }
"-="            { print_token(yytext, "SUB_ASSIGN", line_no, col_no); col_no += yyleng; }
"*="            { print_token(yytext, "MUL_ASSIGN", line_no, col_no); col_no += yyleng; }
"/="            { print_token(yytext, "DIV_ASSIGN", line_no, col_no); col_no += yyleng; }
"%="            { print_token(yytext, "MOD_ASSIGN", line_no, col_no); col_no += yyleng; }
"&="            { print_token(yytext, "AND_ASSIGN", line_no, col_no); col_no += yyleng; }
"^="            { print_token(yytext, "XOR_ASSIGN", line_no, col_no); col_no += yyleng; }
"|="            { print_token(yytext, "OR_ASSIGN", line_no, col_no); col_no += yyleng; }
">>"            { print_token(yytext, "RIGHT_OP", line_no, col_no); col_no += yyleng; }
"<<"            { print_token(yytext, "LEFT_OP", line_no, col_no); col_no += yyleng; }
"++"            { print_token(yytext, "INCREMENT", line_no, col_no); col_no += yyleng; }
"--"            { print_token(yytext, "DECREMENT", line_no, col_no); col_no += yyleng; }
"->"            { print_token(yytext, "POINTER_OP", line_no, col_no); col_no += yyleng; }
"&&"            { print_token(yytext, "LOGICAL_AND", line_no, col_no); col_no += yyleng; }
"||"            { print_token(yytext, "LOGICAL_OR", line_no, col_no); col_no += yyleng; }
"<="            { print_token(yytext, "LESS_EQUAL", line_no, col_no); col_no += yyleng; }
">="            { print_token(yytext, "GREATER_EQUAL", line_no, col_no); col_no += yyleng; }
"=="            { print_token(yytext, "EQUAL", line_no, col_no); col_no += yyleng; }
"!="            { print_token(yytext, "NOT_EQUAL", line_no, col_no); col_no += yyleng; }
";"             { print_token(yytext, "SEMICOLON", line_no, col_no); col_no += yyleng; }
("{"|"<%")      { print_token(yytext, "LEFT_BRACE", line_no, col_no); col_no += yyleng; }
("}"|"%>")      { print_token(yytext, "RIGHT_BRACE", line_no, col_no); col_no += yyleng; }
","             { print_token(yytext, "COMMA", line_no, col_no); col_no += yyleng; }
":"             { print_token(yytext, "COLON", line_no, col_no); col_no += yyleng; }
"="             { print_token(yytext, "ASSIGN", line_no, col_no); col_no += yyleng; }
"("             { print_token(yytext, "LEFT_PAREN", line_no, col_no); col_no += yyleng; }
")"             { print_token(yytext, "RIGHT_PAREN", line_no, col_no); col_no += yyleng; }
("["|"<:")      { print_token(yytext, "LEFT_BRACKET", line_no, col_no); col_no += yyleng; }
("]"|":>")      { print_token(yytext, "RIGHT_BRACKET", line_no, col_no); col_no += yyleng; }
"."             { print_token(yytext, "DOT", line_no, col_no); col_no += yyleng; }
"&"             { print_token(yytext, "AMPERSAND", line_no, col_no); col_no += yyleng; }
"!"             { print_token(yytext, "NOT", line_no, col_no); col_no += yyleng; }
"~"             { print_token(yytext, "COMPLEMENT", line_no, col_no); col_no += yyleng; }
"-"             { print_token(yytext, "MINUS", line_no, col_no); col_no += yyleng; }
"+"             { print_token(yytext, "PLUS", line_no, col_no); col_no += yyleng; }
"*"             { print_token(yytext, "MULTIPLY", line_no, col_no); col_no += yyleng; }
"/"             { print_token(yytext, "DIVIDE", line_no, col_no); col_no += yyleng; }
"%"             { print_token(yytext, "MODULO", line_no, col_no); col_no += yyleng; }
"<"             { print_token(yytext, "LESS_THAN", line_no, col_no); col_no += yyleng; }
">"             { print_token(yytext, "GREATER_THAN", line_no, col_no); col_no += yyleng; }
"^"             { print_token(yytext, "XOR", line_no, col_no); col_no += yyleng; }
"|"             { print_token(yytext, "OR", line_no, col_no); col_no += yyleng; }
"?"             { print_token(yytext, "QUESTION", line_no, col_no); col_no += yyleng; }

^[ \t]+\n    {line_no++; col_no = 1; }  
\n      { line_no++; col_no = 1; } 
\t      { col_no += 4; }                          
\v      { col_no += 4; }                          
\f      { col_no += 4; }
[ ]+    { col_no += yyleng; }

[$@#&]+    { 
    printf(RED "Lexical Error at line %d:%d : " RESET " Illegal character '%s' detected\n", line_no, col_no, yytext); 
    col_no += yyleng; 
}
%%
