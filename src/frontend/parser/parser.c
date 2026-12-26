#include "/home/mohamad/Desktop/Ron_Languge/include/frontend/lexer/token.h"
#include "/home/mohamad/Desktop/Ron_Languge/src/runtime/variables/variables.h"
#include <stdio.h>
#include <string.h>
int Validate_Expression(Token Tokens[], int start, int end)
{
    int expectValue = 1;
    for (int i = start; i <= end; i++)
    {
        if (expectValue)
        {
            if (Tokens[i].type == TOKEN_NUMBER ||Tokens[i].type == TOKEN_INDENTIFIER)
            {
                expectValue = 0;
            }
            else if (Tokens[i].type == TOKEN_LEFT_PAREN)
            {
                int depth = 1;
                int j = i + 1;
                for (; j <= end && depth > 0; j++)
                {
                    if (Tokens[j].type == TOKEN_LEFT_PAREN)
                        depth++;
                    else if (Tokens[j].type == TOKEN_RIGHT_PAREN)
                        depth--;
                }
                if (depth != 0)
                    return 0;
                if (!Validate_Expression(Tokens, i + 1, j - 2))
                    return 0;
                i = j - 1;
                expectValue = 0;
            }
            else
            {
                return 0;
            }
        }
        else
        {
            if (Tokens[i].type == TOKEN_OPERATOR)
            {
                expectValue = 1;
            }
            else
            {
                return 0;
            }
        }
    }
    return !expectValue;
}
void Start_Analays_Matimathique(Token Tokens[], int Count)
{
    int start = -1;
    int end = -1;

    for (int i = 0; i < Count; i++)
    {
        if (strcmp(Tokens[i].value, "=") == 0)
        {
            start = i + 1;
            break;
        }
    }

    for (int i = start; i < Count; i++)
    {
        if (Tokens[i].type == TOKEN_SEMICOLON)
        {
            end = i - 1;
            break;
        }
    }

    if (start == -1 || end == -1)
    {
        printf("Syntax Error!\n");
        return;
    }

    if (Validate_Expression(Tokens, start, end))
        printf("Syntax Correct!\n");
    else
        printf("Syntax Error!\n");
}

void Ron_Parser(Token Tokens[],int Count){
int pos = 0 ;
//Table Virable[100];
//int VirableAcount = 0 ;
   for (int i = 0; i < Count; i++) {

       if (Tokens[pos].type == TOKEN_KEYWORD && strcmp(Tokens[pos].value,"int") == 0) {

           pos++;
           if (Tokens[pos].type == TOKEN_INDENTIFIER ) {

               pos++;
               if (Tokens[pos].type == TOKEN_OPERATOR && strcmp(Tokens[pos].value,"=") == 0) {

                   pos++;
                   if (Tokens[pos].type == TOKEN_LEFT_PAREN ||Tokens[pos].type == TOKEN_RIGHT_PAREN || Tokens[pos].type == TOKEN_LEFT_BRACKET||Tokens[pos].type == TOKEN_RIGHT_BRACKET  ) {
                       Start_Analays_Matimathique(Tokens,Count);
                   }
                   else {

                       if (Tokens[pos].type == TOKEN_NUMBER) {

                       }
                   }

               }

           }

       }

   }
}
