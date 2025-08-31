%{
#define RESET   "\033[0m"
#define RED     "\033[1;31m"
#define MAX_LEXEME_WIDTH 20
#define MAX_TOKEN_WIDTH 25
#define MAX_POS_WIDTH 9
#include <cstdio>
#include "y.tab.h"

extern "C" int yylex();
int line_no = 1;
int col_no = 1;
int prev_col_no = 1;
int prev_line_no = 1;
int print_tokens_enabled = 1;   
extern int symbol_exists(const char *name);
extern int is_typedef_symbol(const char *name);
// Function to print formatted table row with color
void print_token(const char* lexeme, const char* token, int line_no, int col_no) {
    fprintf(yyout, "│  %-*s │ %-*s │ %-*d │ %-*d │\n",
            MAX_LEXEME_WIDTH, lexeme,
            MAX_TOKEN_WIDTH, token,
            MAX_POS_WIDTH, line_no,
            MAX_POS_WIDTH, col_no);
}

// Function to print table header
void lex_header() {
    fprintf(yyout, "┌───────────────────────┬───────────────────────────┬───────────┬───────────┐\n");
    fprintf(yyout, "│  %-20s │ %-25s │ %-9s │ %-9s │\n", "Lexeme", "Token", "Line_no", "Column_no");
    fprintf(yyout, "├───────────────────────┼───────────────────────────┼───────────┼───────────┤\n");
}

// Function to print table footer
void lex_footer() {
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
    prev_line_no = line_no;
    prev_col_no = col_no;
    col_no += 2;
    while (1) {
        int c = yyinput();
        if (c == '\n') {
            line_no++;
            col_no = 1;
        } else if (c == '*') {
            int next = yyinput();
            if (next == '/') {
                col_no += 2;
                break;
            } else if (next != EOF) {
                unput(next);
                col_no++;
            }
        } else if (c == EOF) {
            printf(RED "Lexical Error at line %d:%d : " RESET "Unterminated comment\n", prev_line_no, prev_col_no);
            break;
        } else {
            col_no++;
        }
    }
}

"//".* { 
    prev_line_no = line_no; 
    prev_col_no = col_no; 
    col_no += yyleng; 
}

"auto"          { if (print_tokens_enabled) print_token(yytext, "KEYWORD", line_no, col_no); prev_line_no = line_no; prev_col_no = col_no; col_no += yyleng;  return(AUTO); }
"break"         { if (print_tokens_enabled) print_token(yytext, "KEYWORD", line_no, col_no); prev_line_no = line_no; prev_col_no = col_no; col_no += yyleng;  return(BREAK); }
"case"          { if (print_tokens_enabled) print_token(yytext, "KEYWORD", line_no, col_no); prev_line_no = line_no; prev_col_no = col_no; col_no += yyleng;  return(CASE); }
"char"          { if (print_tokens_enabled) print_token(yytext, "KEYWORD", line_no, col_no); prev_line_no = line_no; prev_col_no = col_no; col_no += yyleng;  return(CHAR); }
"class"         { if (print_tokens_enabled) print_token(yytext, "KEYWORD", line_no, col_no); prev_line_no = line_no; prev_col_no = col_no; col_no += yyleng;  return(CLASS); }
"const"         { if (print_tokens_enabled) print_token(yytext, "KEYWORD", line_no, col_no); prev_line_no = line_no; prev_col_no = col_no; col_no += yyleng;  return(CONST); }
"continue"      { if (print_tokens_enabled) print_token(yytext, "KEYWORD", line_no, col_no); prev_line_no = line_no; prev_col_no = col_no; col_no += yyleng;  return(CONTINUE); }
"default"       { if (print_tokens_enabled) print_token(yytext, "KEYWORD", line_no, col_no); prev_line_no = line_no; prev_col_no = col_no; col_no += yyleng;  return(DEFAULT); }
"do"            { if (print_tokens_enabled) print_token(yytext, "KEYWORD", line_no, col_no); prev_line_no = line_no; prev_col_no = col_no; col_no += yyleng;  return(DO); }
"double"        { if (print_tokens_enabled) print_token(yytext, "KEYWORD", line_no, col_no); prev_line_no = line_no; prev_col_no = col_no; col_no += yyleng;  return(DOUBLE); }
"else"          { if (print_tokens_enabled) print_token(yytext, "KEYWORD", line_no, col_no); prev_line_no = line_no; prev_col_no = col_no; col_no += yyleng;  return(ELSE); }
"enum"          { if (print_tokens_enabled) print_token(yytext, "KEYWORD", line_no, col_no); prev_line_no = line_no; prev_col_no = col_no; col_no += yyleng;  return(ENUM); }
"extern"        { if (print_tokens_enabled) print_token(yytext, "KEYWORD", line_no, col_no); prev_line_no = line_no; prev_col_no = col_no; col_no += yyleng;  return(EXTERN); }
"FILE"         { if (print_tokens_enabled) print_token(yytext, "KEYWORD", line_no, col_no); prev_line_no = line_no; prev_col_no = col_no; col_no += yyleng;  return(FILES); }
"float"         { if (print_tokens_enabled) print_token(yytext, "KEYWORD", line_no, col_no); prev_line_no = line_no; prev_col_no = col_no; col_no += yyleng;  return(FLOAT); }
"for"           { if (print_tokens_enabled) print_token(yytext, "KEYWORD", line_no, col_no); prev_line_no = line_no; prev_col_no = col_no; col_no += yyleng;  return(FOR); }
"goto"          { if (print_tokens_enabled) print_token(yytext, "KEYWORD", line_no, col_no); prev_line_no = line_no; prev_col_no = col_no; col_no += yyleng;  return(GOTO); }
"if"            { if (print_tokens_enabled) print_token(yytext, "KEYWORD", line_no, col_no); prev_line_no = line_no; prev_col_no = col_no; col_no += yyleng;  return(IF); }
"int"           { if (print_tokens_enabled) print_token(yytext, "KEYWORD", line_no, col_no); prev_line_no = line_no; prev_col_no = col_no; col_no += yyleng;  return(INT); }
"long"          { if (print_tokens_enabled) print_token(yytext, "KEYWORD", line_no, col_no); prev_line_no = line_no; prev_col_no = col_no; col_no += yyleng;  return(LONG); }
"private"       { if (print_tokens_enabled) print_token(yytext, "KEYWORD", line_no, col_no); prev_line_no = line_no; prev_col_no = col_no; col_no += yyleng;  return(PRIVATE); }
"protected"     { if (print_tokens_enabled) print_token(yytext, "KEYWORD", line_no, col_no); prev_line_no = line_no; prev_col_no = col_no; col_no += yyleng;  return(PROTECTED); }
"public"        { if (print_tokens_enabled) print_token(yytext, "KEYWORD", line_no, col_no); prev_line_no = line_no; prev_col_no = col_no; col_no += yyleng;  return(PUBLIC); }
"register"      { if (print_tokens_enabled) print_token(yytext, "KEYWORD", line_no, col_no); prev_line_no = line_no; prev_col_no = col_no; col_no += yyleng;  return(REGISTER); }
"return"        { if (print_tokens_enabled) print_token(yytext, "KEYWORD", line_no, col_no); prev_line_no = line_no; prev_col_no = col_no; col_no += yyleng;  return(RETURN); }
"short"         { if (print_tokens_enabled) print_token(yytext, "KEYWORD", line_no, col_no); prev_line_no = line_no; prev_col_no = col_no; col_no += yyleng;  return(SHORT); }
"signed"        { if (print_tokens_enabled) print_token(yytext, "KEYWORD", line_no, col_no); prev_line_no = line_no; prev_col_no = col_no; col_no += yyleng;  return(SIGNED); }
"sizeof"        { if (print_tokens_enabled) print_token(yytext, "KEYWORD", line_no, col_no); prev_line_no = line_no; prev_col_no = col_no; col_no += yyleng;  return(SIZEOF); }
"static"        { if (print_tokens_enabled) print_token(yytext, "KEYWORD", line_no, col_no); prev_line_no = line_no; prev_col_no = col_no; col_no += yyleng;  return(STATIC); }
"struct"        { if (print_tokens_enabled) print_token(yytext, "KEYWORD", line_no, col_no); prev_line_no = line_no; prev_col_no = col_no; col_no += yyleng;  return(STRUCT); }
"string"        { if (print_tokens_enabled) print_token(yytext, "KEYWORD", line_no, col_no); prev_line_no = line_no; prev_col_no = col_no; col_no += yyleng;  return(STRING); }
"switch"        { if (print_tokens_enabled) print_token(yytext, "KEYWORD", line_no, col_no); prev_line_no = line_no; prev_col_no = col_no; col_no += yyleng;  return(SWITCH); }
"typedef"       { if (print_tokens_enabled) print_token(yytext, "KEYWORD", line_no, col_no); prev_line_no = line_no; prev_col_no = col_no; col_no += yyleng;  return(TYPEDEF); }
"union"         { if (print_tokens_enabled) print_token(yytext, "KEYWORD", line_no, col_no); prev_line_no = line_no; prev_col_no = col_no; col_no += yyleng;  return(UNION); }
"unsigned"      { if (print_tokens_enabled) print_token(yytext, "KEYWORD", line_no, col_no); prev_line_no = line_no; prev_col_no = col_no; col_no += yyleng;  return(UNSIGNED); }
"until"         { if (print_tokens_enabled) print_token(yytext, "KEYWORD", line_no, col_no); prev_line_no = line_no; prev_col_no = col_no; col_no += yyleng;  return(UNTIL); }
"va_list"       { if (print_tokens_enabled) print_token(yytext, "KEYWORD", line_no, col_no); prev_line_no = line_no; prev_col_no = col_no; col_no += yyleng;  return(VA_LIST); }
"void"          { if (print_tokens_enabled) print_token(yytext, "KEYWORD", line_no, col_no); prev_line_no = line_no; prev_col_no = col_no; col_no += yyleng;  return(VOID); }
"volatile"      { if (print_tokens_enabled) print_token(yytext, "KEYWORD", line_no, col_no); prev_line_no = line_no; prev_col_no = col_no; col_no += yyleng;  return(VOLATILE); }
"while"         { if (print_tokens_enabled) print_token(yytext, "KEYWORD", line_no, col_no); prev_line_no = line_no; prev_col_no = col_no; col_no += yyleng;  return(WHILE); }

{L}({L}|{D})*   { 
        if (print_tokens_enabled) print_token(yytext, "IDENTIFIER", line_no, col_no); prev_line_no = line_no; prev_col_no = col_no; col_no += yyleng; 
        yylval.id_name = strdup(yytext); 
        if (strcmp(yytext, "true") == 0 || strcmp(yytext, "false") == 0) {
            return(BOOL);
        } else if (symbol_exists(yytext) && is_typedef_symbol(yytext)) {
            // yylval.id_name = strdup(yytext);
            return(TYPE_NAME);
        }
         return(IDENTIFIER); 
}
-?0[xX]{H}+{IS}? { if (print_tokens_enabled) print_token(yytext, "HEXADECIMAL_LITERAL", line_no, col_no); prev_line_no = line_no; prev_col_no = col_no; col_no += yyleng;  return(CONSTANT); }
-?0{D}+{IS}?     { if (print_tokens_enabled) print_token(yytext, "OCTAL_LITERAL", line_no, col_no); prev_line_no = line_no; prev_col_no = col_no; col_no += yyleng;  return(CONSTANT); }
-?{D}+{IS}? {
    long long num = atoll(yytext);
    if (num > 2147483647 || num < -2147483648) {
        printf(RED "Lexical Error at line %d:%d : " RESET "Numeric constant '%s' exceeds valid range for signed integers!\n", line_no, col_no, yytext);
        prev_line_no = line_no; prev_col_no = col_no; col_no += yyleng;
    } else {
        if (print_tokens_enabled) print_token(yytext, "DECIMAL_LITERAL", line_no, col_no);
        prev_line_no = line_no; prev_col_no = col_no; col_no += yyleng;
         return(CONSTANT);
    }
}
{D}+{E}{FS}?     { if (print_tokens_enabled) print_token(yytext, "SCIENTIFIC_NOTATION", line_no, col_no); prev_line_no = line_no; prev_col_no = col_no; col_no += yyleng;  return(CONSTANT); }
-?{D}*"."{D}+({E})?{FS}? { if (print_tokens_enabled) print_token(yytext, "FLOATING_LITERAL", line_no, col_no); prev_line_no = line_no; prev_col_no = col_no; col_no += yyleng;  return(CONSTANT); }
-?{D}+"."{D}*({E})?{FS}? { if (print_tokens_enabled) print_token(yytext, "FLOATING_LITERAL", line_no, col_no); prev_line_no = line_no; prev_col_no = col_no; col_no += yyleng;  return(CONSTANT); }
L?'(\\.|[^\\'])+' { if (print_tokens_enabled) print_token(yytext, "CHARACTER_LITERAL", line_no, col_no); prev_line_no = line_no; prev_col_no = col_no; col_no += yyleng;  return(CONSTANT); }
L?\"(\\.|[^\\"])*\" { if (print_tokens_enabled) print_token(yytext, "STRING_LITERAL", line_no, col_no); prev_line_no = line_no; prev_col_no = col_no; col_no += yyleng;  return(STRING_LITERAL); }
L?\"(\\.|[^\\"\n])*$ {
    // char *newline = strchr(yytext, '\n');
    // if (newline) *newline = '\0';
    printf(RED "Lexical Error at line %d:%d : " RESET "Incomplete string literal '%s'\n", line_no, col_no, yytext);
    prev_line_no = line_no; prev_col_no = col_no+yyleng ; line_no++; col_no = 1;;
    // return ERROR;
} 

"..."           { if (print_tokens_enabled) print_token(yytext, "ELLIPSIS", line_no, col_no); prev_line_no = line_no; prev_col_no = col_no; col_no += yyleng;  return(ELLIPSIS); }
">>="           { if (print_tokens_enabled) print_token(yytext, "RIGHT_ASSIGN", line_no, col_no); prev_line_no = line_no; prev_col_no = col_no; col_no += yyleng;  return(RIGHT_ASSIGN); }
"<<="           { if (print_tokens_enabled) print_token(yytext, "LEFT_ASSIGN", line_no, col_no); prev_line_no = line_no; prev_col_no = col_no; col_no += yyleng;  return(LEFT_ASSIGN); }
"+="            { if (print_tokens_enabled) print_token(yytext, "ADD_ASSIGN", line_no, col_no); prev_line_no = line_no; prev_col_no = col_no; col_no += yyleng;  return(ADD_ASSIGN); }
"-="            { if (print_tokens_enabled) print_token(yytext, "SUB_ASSIGN", line_no, col_no); prev_line_no = line_no; prev_col_no = col_no; col_no += yyleng;  return(SUB_ASSIGN); }
"*="            { if (print_tokens_enabled) print_token(yytext, "MUL_ASSIGN", line_no, col_no); prev_line_no = line_no; prev_col_no = col_no; col_no += yyleng;  return(MUL_ASSIGN); }
"/="            { if (print_tokens_enabled) print_token(yytext, "DIV_ASSIGN", line_no, col_no); prev_line_no = line_no; prev_col_no = col_no; col_no += yyleng;  return(DIV_ASSIGN); }
"%="            { if (print_tokens_enabled) print_token(yytext, "MOD_ASSIGN", line_no, col_no); prev_line_no = line_no; prev_col_no = col_no; col_no += yyleng;  return(MOD_ASSIGN); }
"&="            { if (print_tokens_enabled) print_token(yytext, "AND_ASSIGN", line_no, col_no); prev_line_no = line_no; prev_col_no = col_no; col_no += yyleng;  return(AND_ASSIGN); }
"^="            { if (print_tokens_enabled) print_token(yytext, "XOR_ASSIGN", line_no, col_no); prev_line_no = line_no; prev_col_no = col_no; col_no += yyleng;  return(XOR_ASSIGN); }
"|="            { if (print_tokens_enabled) print_token(yytext, "OR_ASSIGN", line_no, col_no); prev_line_no = line_no; prev_col_no = col_no; col_no += yyleng;  return(OR_ASSIGN); }
">>"            { if (print_tokens_enabled) print_token(yytext, "RIGHT_OP", line_no, col_no); prev_line_no = line_no; prev_col_no = col_no; col_no += yyleng;  return(RIGHT_OP); }
"<<"            { if (print_tokens_enabled) print_token(yytext, "LEFT_OP", line_no, col_no); prev_line_no = line_no; prev_col_no = col_no; col_no += yyleng;  return(LEFT_OP); }
"++"            { if (print_tokens_enabled) print_token(yytext, "INCREMENT", line_no, col_no); prev_line_no = line_no; prev_col_no = col_no; col_no += yyleng;  return(INC_OP); }
"--"            { if (print_tokens_enabled) print_token(yytext, "DECREMENT", line_no, col_no); prev_line_no = line_no; prev_col_no = col_no; col_no += yyleng;  return(DEC_OP); }
"->"            { if (print_tokens_enabled) print_token(yytext, "POINTER_OP", line_no, col_no); prev_line_no = line_no; prev_col_no = col_no; col_no += yyleng;  return(PTR_OP); }
"&&"            { if (print_tokens_enabled) print_token(yytext, "LOGICAL_AND", line_no, col_no); prev_line_no = line_no; prev_col_no = col_no; col_no += yyleng;  return(AND_OP); }
"||"            { if (print_tokens_enabled) print_token(yytext, "LOGICAL_OR", line_no, col_no); prev_line_no = line_no; prev_col_no = col_no; col_no += yyleng;  return(OR_OP); }
"<="            { if (print_tokens_enabled) print_token(yytext, "LESS_EQUAL", line_no, col_no); prev_line_no = line_no; prev_col_no = col_no; col_no += yyleng;  return(LE_OP); }
">="            { if (print_tokens_enabled) print_token(yytext, "GREATER_EQUAL", line_no, col_no); prev_line_no = line_no; prev_col_no = col_no; col_no += yyleng;  return(GE_OP); }
"=="            { if (print_tokens_enabled) print_token(yytext, "EQUAL", line_no, col_no); prev_line_no = line_no; prev_col_no = col_no; col_no += yyleng;  return(EQ_OP); }
"!="            { if (print_tokens_enabled) print_token(yytext, "NOT_EQUAL", line_no, col_no); prev_line_no = line_no; prev_col_no = col_no; col_no += yyleng;  return(NE_OP); }
"&"             { if (print_tokens_enabled) print_token(yytext, "AMPERSAND", line_no, col_no); prev_line_no = line_no; prev_col_no = col_no; col_no += yyleng;  return('&'); }
"!"             { if (print_tokens_enabled) print_token(yytext, "NOT", line_no, col_no); prev_line_no = line_no; prev_col_no = col_no; col_no += yyleng;  return('!'); }
"~"             { if (print_tokens_enabled) print_token(yytext, "COMPLEMENT", line_no, col_no); prev_line_no = line_no; prev_col_no = col_no; col_no += yyleng;  return('~'); }
"-"             { if (print_tokens_enabled) print_token(yytext, "MINUS", line_no, col_no); prev_line_no = line_no; prev_col_no = col_no; col_no += yyleng;  return('-'); }
"+"             { if (print_tokens_enabled) print_token(yytext, "PLUS", line_no, col_no); prev_line_no = line_no; prev_col_no = col_no; col_no += yyleng;  return('+'); }
"*"             { if (print_tokens_enabled) print_token(yytext, "MULTIPLY", line_no, col_no); prev_line_no = line_no; prev_col_no = col_no; col_no += yyleng;  return('*'); }
"/"             { if (print_tokens_enabled) print_token(yytext, "DIVIDE", line_no, col_no); prev_line_no = line_no; prev_col_no = col_no; col_no += yyleng;  return('/'); }
"%"             { if (print_tokens_enabled) print_token(yytext, "MODULO", line_no, col_no); prev_line_no = line_no; prev_col_no = col_no; col_no += yyleng;  return('%'); }
"<"             { if (print_tokens_enabled) print_token(yytext, "LESS_THAN", line_no, col_no); prev_line_no = line_no; prev_col_no = col_no; col_no += yyleng;  return('<'); }
">"             { if (print_tokens_enabled) print_token(yytext, "GREATER_THAN", line_no, col_no); prev_line_no = line_no; prev_col_no = col_no; col_no += yyleng;  return('>'); }
"^"             { if (print_tokens_enabled) print_token(yytext, "XOR", line_no, col_no); prev_line_no = line_no; prev_col_no = col_no; col_no += yyleng;  return('^'); }
"|"             { if (print_tokens_enabled) print_token(yytext, "OR", line_no, col_no); prev_line_no = line_no; prev_col_no = col_no; col_no += yyleng;  return('|'); }

";"             { if (print_tokens_enabled) print_token(yytext, "SEMICOLON", line_no, col_no); prev_line_no = line_no; prev_col_no = col_no; col_no += yyleng;  return(';'); }
("{"|"<%")      { if (print_tokens_enabled) print_token(yytext, "LEFT_BRACE", line_no, col_no); prev_line_no = line_no; prev_col_no = col_no; col_no += yyleng;  return('{'); }
("}"|"%>")      { if (print_tokens_enabled) print_token(yytext, "RIGHT_BRACE", line_no, col_no); prev_line_no = line_no; prev_col_no = col_no; col_no += yyleng;  return('}'); }
","             { if (print_tokens_enabled) print_token(yytext, "COMMA", line_no, col_no); prev_line_no = line_no; prev_col_no = col_no; col_no += yyleng;  return(','); }
":"             { if (print_tokens_enabled) print_token(yytext, "COLON", line_no, col_no); prev_line_no = line_no; prev_col_no = col_no; col_no += yyleng;  return(':'); }
"="             { if (print_tokens_enabled) print_token(yytext, "ASSIGN", line_no, col_no); prev_line_no = line_no; prev_col_no = col_no; col_no += yyleng;  return('='); }
"("             { if (print_tokens_enabled) print_token(yytext, "LEFT_PAREN", line_no, col_no); prev_line_no = line_no; prev_col_no = col_no; col_no += yyleng;  return('('); }
")"             { if (print_tokens_enabled) print_token(yytext, "RIGHT_PAREN", line_no, col_no); prev_line_no = line_no; prev_col_no = col_no; col_no += yyleng;  return(')'); }
("["|"<:")      { if (print_tokens_enabled) print_token(yytext, "LEFT_BRACKET", line_no, col_no); prev_line_no = line_no; prev_col_no = col_no; col_no += yyleng;  return('['); }
("]"|":>")      { if (print_tokens_enabled) print_token(yytext, "RIGHT_BRACKET", line_no, col_no); prev_line_no = line_no; prev_col_no = col_no; col_no += yyleng;  return(']'); }
"."             { if (print_tokens_enabled) print_token(yytext, "DOT", line_no, col_no); prev_line_no = line_no; prev_col_no = col_no; col_no += yyleng;  return('.'); }
"?"             { if (print_tokens_enabled) print_token(yytext, "QUESTION", line_no, col_no); prev_line_no = line_no; prev_col_no = col_no; col_no += yyleng;  return('?'); }

^[ \t]+\n       { prev_line_no = line_no; prev_col_no = col_no; line_no++; col_no = 1; }
\n              { prev_line_no = line_no; prev_col_no = col_no; line_no++; col_no = 1; }
\t              { prev_line_no = line_no; prev_col_no = col_no; col_no += 4; }
\v              { prev_line_no = line_no; prev_col_no = col_no; col_no += 4; }
\f              { prev_line_no = line_no; prev_col_no = col_no; col_no += 4; }
[ ]+            { prev_line_no = line_no; prev_col_no = col_no; col_no += yyleng; }

.               {}
%%

int yywrap() {
    return 1;
}



/* 
{D}{L}({L}|{D})* {
    printf(RED "Lexical Error at line %d:%d : " RESET "Identifier '%s' cannot start with a number.\n", line_no, col_no, yytext);
    prev_line_no = line_no; prev_col_no = col_no; col_no += yyleng;
}
-?[0-9]+\.[0-9]+\.[0-9]+ {
    printf(RED "Lexical Error at line %d:%d : " RESET "Invalid numeric format '%s'. Multiple decimal points are not allowed.\n", line_no, col_no, yytext);
    prev_line_no = line_no; prev_col_no = col_no; col_no += yyleng;
}



-?[0-9]+[a-zA-Z_]+[0-9]* {
    printf(RED "Lexical Error at line %d:%d : " RESET "Invalid character in number '%s'\n", line_no, col_no, yytext);
    prev_line_no = line_no; prev_col_no = col_no; col_no += yyleng;
}
-?[a-zA-Z_]+[0-9]+ {
    printf(RED "Lexical Error at line %d:%d : " RESET "Invalid character in number '%s'\n", line_no, col_no, yytext);
    prev_line_no = line_no; prev_col_no = col_no; col_no += yyleng;
}
[$@#&]+ {
    printf(RED "Lexical Error at line %d:%d : " RESET "Illegal character '%s' detected\n", line_no, col_no, yytext);
    prev_line_no = line_no; prev_col_no = col_no; col_no += yyleng;
}
. {
    printf(RED "Lexical Error at line %d:%d : " RESET "Unrecognized character '%s'\n", line_no, col_no, yytext);
    prev_line_no = line_no; prev_col_no = col_no; col_no += yyleng;
}

"va_arg"       { if (print_tokens_enabled) print_token(yytext, "KEYWORD", line_no, col_no); prev_line_no = line_no; prev_col_no = col_no; col_no += yyleng;  return(VA_ARG); }

 */
