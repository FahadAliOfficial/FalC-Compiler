%{
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "tokens.h"

YYSTYPE yylval;
int line_num = 1;
%}

%option noyywrap

%%
"if"            { return T_IF; }
"else"          { return T_ELSE; }

[a-zA-Z_][a-zA-Z0-9_]* { yylval.str = strdup(yytext); return T_IDENTIFIER; }

[0-9]+ {yylval.num = atoi(yytext); return T_NUMBER;}


"+"             { return T_PLUS; }
"-"             { return T_MINUS; }
"*"             { return T_MULT; }
"/"             { return T_DIV; }
">"             { return T_GT; }
"<"             { return T_LT; }
"="             { return T_EQ; }
"("             { return T_LPAREN; }
")"             { return T_RPAREN; }
"{"             { return T_LBRACE; }
"}"             { return T_RBRACE; }
";"             { return T_SEMI; }
":"             { return T_COLON; }

[ \t]+          { /* skip */ }
\n              { line_num++; }

"//".*          { /* skip comment */ }

.               { return T_UNKNOWN; }

%%

