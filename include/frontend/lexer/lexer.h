#ifndef LEXER_H
#define LEXER_H

void Lexer_Ron(char code[]);
int IsNomber(char word[]);
int IsKeyword(char word[]);
int IsOperator(char c[]);
int isSymbol(char c[]);
int IsIdentifier(char word[]);
int IsFloat(char word[]);
int isSy(char c);
int isOp(char c);



#endif
