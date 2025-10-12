%{
    #include <stdio.h>
    #include "code.h"
    #include "y.tab.hpp"
    extern symbolTable* currentSymbolTable;
    extern "C" int yylex();
    int line_no = 1;
    int col_no = 1;
    int prev_col_no = 1;
    int prev_line_no = 1;
    int print_tokens_enabled = 1;   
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

"auto"          { prev_line_no = line_no; prev_col_no = col_no; col_no += yyleng;  return(AUTO); }
"break"         { prev_line_no = line_no; prev_col_no = col_no; col_no += yyleng;  return(BREAK); }
"case"          { prev_line_no = line_no; prev_col_no = col_no; col_no += yyleng;  return(CASE); }
"char"          { prev_line_no = line_no; prev_col_no = col_no; col_no += yyleng;  return(CHAR); }
"class"         { prev_line_no = line_no; prev_col_no = col_no; col_no += yyleng;  return(CLASS); }
"const"         { prev_line_no = line_no; prev_col_no = col_no; col_no += yyleng;  return(CONST); }
"continue"      { prev_line_no = line_no; prev_col_no = col_no; col_no += yyleng;  return(CONTINUE); }
"default"       { prev_line_no = line_no; prev_col_no = col_no; col_no += yyleng;  return(DEFAULT); }
"do"            { prev_line_no = line_no; prev_col_no = col_no; col_no += yyleng;  return(DO); }
"double"        { prev_line_no = line_no; prev_col_no = col_no; col_no += yyleng;  return(DOUBLE); }
"else"          { prev_line_no = line_no; prev_col_no = col_no; col_no += yyleng;  return(ELSE); }
"enum"          { prev_line_no = line_no; prev_col_no = col_no; col_no += yyleng;  return(ENUM); }
"extern"        { prev_line_no = line_no; prev_col_no = col_no; col_no += yyleng;  return(EXTERN); }
"float"         { prev_line_no = line_no; prev_col_no = col_no; col_no += yyleng;  return(FLOAT); }
"for"           { prev_line_no = line_no; prev_col_no = col_no; col_no += yyleng;  return(FOR); }
"goto"          { prev_line_no = line_no; prev_col_no = col_no; col_no += yyleng;  return(GOTO); }
"if"            { prev_line_no = line_no; prev_col_no = col_no; col_no += yyleng;  return(IF); }
"int"           { prev_line_no = line_no; prev_col_no = col_no; col_no += yyleng;  return(INT); }
"long"          { prev_line_no = line_no; prev_col_no = col_no; col_no += yyleng;  return(LONG); }
"register"      { prev_line_no = line_no; prev_col_no = col_no; col_no += yyleng;  return(REGISTER); }
"return"        { prev_line_no = line_no; prev_col_no = col_no; col_no += yyleng;  return(RETURN); }
"short"         { prev_line_no = line_no; prev_col_no = col_no; col_no += yyleng;  return(SHORT); }
"signed"        { prev_line_no = line_no; prev_col_no = col_no; col_no += yyleng;  return(SIGNED); }
"sizeof"        { prev_line_no = line_no; prev_col_no = col_no; col_no += yyleng;  return(SIZEOF); }
"static"        { prev_line_no = line_no; prev_col_no = col_no; col_no += yyleng;  return(STATIC); }
"struct"        { prev_line_no = line_no; prev_col_no = col_no; col_no += yyleng;  return(STRUCT); }
"switch"        { prev_line_no = line_no; prev_col_no = col_no; col_no += yyleng;  return(SWITCH); }
"typedef"       { prev_line_no = line_no; prev_col_no = col_no; col_no += yyleng;  return(TYPEDEF); }
"union"         { prev_line_no = line_no; prev_col_no = col_no; col_no += yyleng;  return(UNION); }
"unsigned"      { prev_line_no = line_no; prev_col_no = col_no; col_no += yyleng;  return(UNSIGNED); }
"void"          { prev_line_no = line_no; prev_col_no = col_no; col_no += yyleng;  return(VOID); }
"volatile"      { prev_line_no = line_no; prev_col_no = col_no; col_no += yyleng;  return(VOLATILE); }
"while"         { prev_line_no = line_no; prev_col_no = col_no; col_no += yyleng;  return(WHILE); }
{L}({L}|{D})*   { prev_line_no = line_no; prev_col_no = col_no; col_no += yyleng;  yylval.symb = new symbol(yytext); return(IDENTIFIER);}
-?0[xX]{H}+{IS}? { prev_line_no = line_no; prev_col_no = col_no; col_no += yyleng; yylval.iValue = atoi(yytext); return(CONSTANT_INT); }
-?0{D}+{IS}?     { prev_line_no = line_no; prev_col_no = col_no; col_no += yyleng; yylval.iValue = atoi(yytext); return(CONSTANT_INT); }
-?{D}+{IS}? {
    long long num = atoll(yytext);
    if (num > 2147483647 || num < -2147483648) {
    printf(RED "Lexical Error at line %d:%d : " RESET "Numeric constant '%s' exceeds valid range for signed integers!\n", line_no, col_no, yytext);
    prev_line_no = line_no; prev_col_no = col_no; col_no += yyleng;
    } else {
    prev_line_no = line_no; prev_col_no = col_no; col_no += yyleng;
     yylval.iValue = atoi(yytext); 
     return(CONSTANT_INT);
    }
}
{D}+{E}{FS}?             { prev_line_no = line_no; prev_col_no = col_no; col_no += yyleng; yylval.iValue = atoi(yytext); return(CONSTANT_INT); }
-?{D}*"."{D}+({E})?{FS}? { prev_line_no = line_no; prev_col_no = col_no; col_no += yyleng; yylval.sValue = yytext;  return(CONSTANT_FLOAT); }
-?{D}+"."{D}*({E})?{FS}? { prev_line_no = line_no; prev_col_no = col_no; col_no += yyleng; yylval.sValue = yytext;  return(CONSTANT_FLOAT); }
L?'(\\.|[^\\'])+'        { prev_line_no = line_no; prev_col_no = col_no; col_no += yyleng;yylval.sValue = yytext;   return(CONSTANT_CHAR); }
L?\"(\\.|[^\\"])*\"      { prev_line_no = line_no; prev_col_no = col_no; col_no += yyleng;  yylval.sValue = yytext; return(LITERAL); }

"..."           { prev_line_no = line_no; prev_col_no = col_no; col_no += yyleng;  return(ELLIPSIS); }
">>="           { prev_line_no = line_no; prev_col_no = col_no; col_no += yyleng;  return(RIGHT_ASSIGN); }
"<<="           { prev_line_no = line_no; prev_col_no = col_no; col_no += yyleng;  return(LEFT_ASSIGN); }
"+="            { prev_line_no = line_no; prev_col_no = col_no; col_no += yyleng;  return(ADD_ASSIGN); }
"-="            { prev_line_no = line_no; prev_col_no = col_no; col_no += yyleng;  return(SUB_ASSIGN); }
"*="            { prev_line_no = line_no; prev_col_no = col_no; col_no += yyleng;  return(MUL_ASSIGN); }
"/="            { prev_line_no = line_no; prev_col_no = col_no; col_no += yyleng;  return(DIV_ASSIGN); }
"%="            { prev_line_no = line_no; prev_col_no = col_no; col_no += yyleng;  return(MOD_ASSIGN); }
"&="            { prev_line_no = line_no; prev_col_no = col_no; col_no += yyleng;  return(AND_ASSIGN); }
"^="            { prev_line_no = line_no; prev_col_no = col_no; col_no += yyleng;  return(XOR_ASSIGN); }
"|="            { prev_line_no = line_no; prev_col_no = col_no; col_no += yyleng;  return(OR_ASSIGN); }
">>"            { prev_line_no = line_no; prev_col_no = col_no; col_no += yyleng;  return(RIGHT_OP); }
"<<"            { prev_line_no = line_no; prev_col_no = col_no; col_no += yyleng;  return(LEFT_OP); }
"++"            { prev_line_no = line_no; prev_col_no = col_no; col_no += yyleng;  return(INC_OP); }
"--"            { prev_line_no = line_no; prev_col_no = col_no; col_no += yyleng;  return(DEC_OP); }
"->"            { prev_line_no = line_no; prev_col_no = col_no; col_no += yyleng;  return(PTR_OP); }
"&&"            { prev_line_no = line_no; prev_col_no = col_no; col_no += yyleng;  return(AND_OP); }
"||"            { prev_line_no = line_no; prev_col_no = col_no; col_no += yyleng;  return(OR_OP); }
"<="            { prev_line_no = line_no; prev_col_no = col_no; col_no += yyleng;  return(LE_OP); }
">="            { prev_line_no = line_no; prev_col_no = col_no; col_no += yyleng;  return(GE_OP); }
"=="            { prev_line_no = line_no; prev_col_no = col_no; col_no += yyleng;  return(EQ_OP); }
"!="            { prev_line_no = line_no; prev_col_no = col_no; col_no += yyleng;  return(NE_OP); }
"&"             { prev_line_no = line_no; prev_col_no = col_no; col_no += yyleng;  return('&'); }
"!"             { prev_line_no = line_no; prev_col_no = col_no; col_no += yyleng;  return('!'); }
"~"             { prev_line_no = line_no; prev_col_no = col_no; col_no += yyleng;  return('~'); }
"-"             { prev_line_no = line_no; prev_col_no = col_no; col_no += yyleng;  return('-'); }
"+"             { prev_line_no = line_no; prev_col_no = col_no; col_no += yyleng;  return('+'); }
"*"             { prev_line_no = line_no; prev_col_no = col_no; col_no += yyleng;  return('*'); }
"/"             { prev_line_no = line_no; prev_col_no = col_no; col_no += yyleng;  return('/'); }
"%"             { prev_line_no = line_no; prev_col_no = col_no; col_no += yyleng;  return('%'); }
"<"             { prev_line_no = line_no; prev_col_no = col_no; col_no += yyleng;  return('<'); }
">"             { prev_line_no = line_no; prev_col_no = col_no; col_no += yyleng;  return('>'); }
"^"             { prev_line_no = line_no; prev_col_no = col_no; col_no += yyleng;  return('^'); }
"|"             { prev_line_no = line_no; prev_col_no = col_no; col_no += yyleng;  return('|'); }

";"             { prev_line_no = line_no; prev_col_no = col_no; col_no += yyleng;  return(';'); }
("{"|"<%")      { prev_line_no = line_no; prev_col_no = col_no; col_no += yyleng;  return('{'); }
("}"|"%>")      { prev_line_no = line_no; prev_col_no = col_no; col_no += yyleng;  return('}'); }
","             { prev_line_no = line_no; prev_col_no = col_no; col_no += yyleng;  return(','); }
":"             { prev_line_no = line_no; prev_col_no = col_no; col_no += yyleng;  return(':'); }
"="             { prev_line_no = line_no; prev_col_no = col_no; col_no += yyleng;  return('='); }
"("             { prev_line_no = line_no; prev_col_no = col_no; col_no += yyleng;  return('('); }
")"             { prev_line_no = line_no; prev_col_no = col_no; col_no += yyleng;  return(')'); }
("["|"<:")      { prev_line_no = line_no; prev_col_no = col_no; col_no += yyleng;  return('['); }
("]"|":>")      { prev_line_no = line_no; prev_col_no = col_no; col_no += yyleng;  return(']'); }
"."             { prev_line_no = line_no; prev_col_no = col_no; col_no += yyleng;  return('.'); }
"?"             { prev_line_no = line_no; prev_col_no = col_no; col_no += yyleng;  return('?'); }

^[ \t]+\n       { prev_line_no = line_no; prev_col_no = col_no; line_no++; col_no = 1; }
\n              { prev_line_no = line_no; prev_col_no = col_no; line_no++; col_no = 1; }
\t              { prev_line_no = line_no; prev_col_no = col_no; col_no += 4; }
\v              { prev_line_no = line_no; prev_col_no = col_no; col_no += 4; }
\f              { prev_line_no = line_no; prev_col_no = col_no; col_no += 4; }
[ ]+            { prev_line_no = line_no; prev_col_no = col_no; col_no += yyleng; }

.               {}

%%
int yywrap(){
    return 1;
}
/* "until"         { prev_line_no = line_no; prev_col_no = col_no; col_no += yyleng;  return(UNTIL); } */
