#ifndef RUNE_PARSER_H
#define RUNE_PARSER_H

#include "../lexer/token.h"

void Ron_Parser(Token Tokens[],int count);
void Start_Analays_Matimathique(Token Tokens[]);
void Validate_Expression(Token Tokens[]);

#endif
