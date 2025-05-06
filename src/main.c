#include <stdio.h>
#include "tokens.h"

extern int yylex();
extern int line_num;
extern YYSTYPE yylval;
extern char *yytext;

int main() {
    int token;
    while ((token = yylex()) != 0) {
        printf("Line %d: ", line_num);
        switch (token) {
            case T_IF: printf("IF\n"); break;
            case T_ELSE: printf("ELSE\n"); break;
            case T_IDENTIFIER: printf("IDENTIFIER (%s)\n", yylval.str); break;
            // case T_LITTERAL: printf("STRING LITERAL (%s)\n", yytext); break; 
            case T_NUMBER: printf("NUMBER (%d)\n", yylval.num); break;
            // case T_FLOAT: printf("FLOAT (%s)\n", yytext); break;
            case T_PLUS: printf("PLUS\n"); break;
            case T_MINUS: printf("MINUS\n"); break;
            case T_MULT: printf("MULT\n"); break;
            case T_DIV: printf("DIV\n"); break;
            case T_GT: printf("GREATER THAN\n"); break;
            case T_LT: printf("LESS THAN\n"); break;
            case T_EQ: printf("EQUAL\n"); break;
            case T_LPAREN: printf("LEFT PAREN\n"); break;
            case T_RPAREN: printf("RIGHT PAREN\n"); break;
            case T_LBRACE: printf("LEFT BRACE\n"); break;
            case T_RBRACE: printf("RIGHT BRACE\n"); break;
            case T_SEMI: printf("SEMICOLON\n"); break;
            case T_COLON: printf("COLON\n"); break;
            case T_UNKNOWN: printf("UNKNOWN TOKEN (%s)\n", yytext); break;
            default: printf("UNHANDLED TOKEN (%d)\n", token); break;
        }
    }
    return 0;
}
