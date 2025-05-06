#ifndef TOKENS_H
#define TOKENS_H

// Token type definitions (start from 256 to avoid ASCII conflicts)
enum TokenType {
    T_IF = 256,
    T_ELSE,
    T_IDENTIFIER,
    T_NUMBER,
    T_PLUS,
    T_MINUS,
    T_MULT,
    T_DIV,
    T_GT,
    T_LT,
    T_EQ,
    T_LPAREN,
    T_RPAREN,
    T_LBRACE,
    T_RBRACE,
    T_SEMI,
    T_COLON,
    T_UNKNOWN
};

// A value container for tokens (like yylval)
typedef union {
    int num;
    char* str;
} YYSTYPE;

extern YYSTYPE yylval;
extern int line_num;

#endif
