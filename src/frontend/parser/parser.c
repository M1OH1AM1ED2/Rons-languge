#include "/home/mohamad/Desktop/Ron_Languge/include/frontend/lexer/token.h"
#include "/home/mohamad/Desktop/Ron_Languge/src/runtime/variables/variables.h"
#include <stdio.h>
#include <string.h>

void Start_Analays_Matimathique(Token Tokens[], int pos,int Count){
    int Expristion = 0;
    for (int f = pos; f <= Count; f++) {

        if (Tokens[f].type == TOKEN_LEFT_PAREN &&  strcmp(Tokens[f].value,"(") == 0) {
            int First_Paren = f;

            printf("%s\n",Tokens[f].value);

            for (int i = 0; f <= Count ;i++) {

                if (Tokens[i].type == TOKEN_RIGHT_PAREN && strcmp(Tokens[i].value,")") == 0) {

                    int Last_Paren = i;
                    printf("========> %s\n",Tokens[i].value);

                    if (Tokens[First_Paren+1].type == TOKEN_NUMBER && Tokens[Last_Paren-1].type == TOKEN_NUMBER ) {

                        printf("numOne : %s\n",Tokens[First_Paren+1].value);

                        printf("Ex : %s\n",Tokens[First_Paren+2].value);

                        printf("numTow : %s\n",Tokens[Last_Paren-1].value);

                        Expristion++;

                        printf("__________________[ ");

                        printf("Exp : %d ]\n",Expristion);

                    }
                }
            }
        }
    }








    //  hna fin wsalt nfok   |    int m = ( 4 + 3 )( 8 + 2 ) ;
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
                       Start_Analays_Matimathique(Tokens, pos,Count);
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
