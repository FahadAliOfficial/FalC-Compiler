%{
#include <stdio.h>
%}
%%
"if"        { printf("IF "); }
"else"      { printf("ELSE "); }
[a-zA-Z_][a-zA-Z0-9_]*  { printf("IDENTIFIER "); }
[0-9]+      { printf("NUMBER "); }
"+"         { printf("PLUS "); }
"-"         { printf("MINUS "); }
"*"         { printf("MULT "); }
"/"         { printf("DIV "); }
">"         { printf("GREATER THAN "); }
"<"         { printf("LESS THAN "); }
"="         { printf("EQUAL "); }
"("         { printf("LPAREN "); }
")"         { printf("RPAREN "); }
"{"         { printf("LBRACE "); }
"}"         { printf("RBRACE "); }
";"         { printf("SEMI "); }
":"         { printf("COLON "); }
[ \t\n]+    { /* skip whitespace */ }
"//".*      { /* skip comment */ }
.           { printf("UNKNOWN "); }

%%
int yywrap(){
    return 1;
}
int main() {
    yylex();
    return 0;
}


flex test.l
gcc test. lex.yy.c
./a.out