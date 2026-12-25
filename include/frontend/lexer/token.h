#ifndef RON_TOKEN_H
#define RON_TOKEN_H

// Token Types

#define TOKEN_KEYWORD       1
#define TOKEN_INDENTIFIER   2
#define TOKEN_NUMBER        3
#define TOKEN_OPERATOR      4
#define TOKEN_SYMBOL        5
#define TOKEN_FLOAT         6

// Parentheses
#define TOKEN_LEFT_PAREN    7   // (
#define TOKEN_RIGHT_PAREN   8   // )

// Braces
#define TOKEN_LEFT_BRACE    9   // {
#define TOKEN_RIGHT_BRACE   10  // }

// Brackets
#define TOKEN_LEFT_BRACKET  11  // [
#define TOKEN_RIGHT_BRACKET 12  // ]

// Other symbols
#define TOKEN_SEMICOLON    13  // ;
#define TOKEN_COMMA        14  // ,
#define TOKEN_DOT          15  // .
#define TOKEN_QUOTE        16  // '
#define TOKEN_DOUBLE_QUOTE 17  // "

// Special
#define TOKEN_EOF          18 // '\0'
#define TOKEN_STRING       19 // String
#define TOKEN_UNKNOWN      404

typedef struct
{
    char value[100];
    int type;
} Token;

#endif
