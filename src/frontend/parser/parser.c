#include "/home/mohamad/Desktop/Ron_Languge/include/frontend/lexer/token.h"
#include "/home/mohamad/Desktop/Ron_Languge/src/runtime/variables/variables.h"
#include <endian.h>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>

int Do_Operatoro_And_Return_Value(
    int First_number,
    char Operator[],
    int Last_number
) {
    if (strcmp(Operator, "+") == 0) {
        return First_number + Last_number;
    }
    if (strcmp(Operator, "-") == 0) {
        return First_number - Last_number;
    }
    if (strcmp(Operator, "*") == 0) {
        return First_number * Last_number;
    }
    if (strcmp(Operator, "/") == 0) {
        if (Last_number == 0) {
            printf("Math Error: Division by zero\n");
            return 0;
        }
        return First_number / Last_number;
    }
    return 0;
}
void Start_Analays_Matimathique(Token Tokens[], int start,int end){
    printf("%s : %d\n",Tokens[start].value,start);
    printf("%s : %d\n",Tokens[end].value,end);
    if (Tokens[start].type == TOKEN_LEFT_PAREN) {
        // printf("%s : %d\n",Tokens[start].value,start);
        // printf("%s : %d\n",Tokens[end].value,end);


        if (Tokens[start+1].type == TOKEN_NUMBER )  {
            int Firs_NU = (int)strtod(Tokens[start+1].value, NULL);
            int First_plas = start+1;
            if (Tokens[First_plas+1].type == TOKEN_OPERATOR) {

                int _OP_ = First_plas +1;
                if (Tokens[_OP_+1].type == TOKEN_NUMBER) {
                    int _Last_Num = (int)strtod(Tokens[_OP_+1].value, NULL);
                    int _last_plas = _OP_+1;
                    if ( Tokens[_last_plas+1].type == TOKEN_RIGHT_PAREN && _last_plas+1 == end) {
                       // printf("niga\n");
                        Do_Operatoro_And_Return_Value(Firs_NU,Tokens[_OP_].value,_Last_Num);
                    }
                    else if (Tokens[_last_plas+2].type == TOKEN_OPERATOR) {
                        int STT = _last_plas+2;
                        Start_Analays_Matimathique(Tokens,STT,STT+1);
                    }
                    else if (Tokens[_last_plas+2].type == TOKEN_SEMICOLON ) {
                        printf("hell yah \n");
                    }
                }
            }
        }
        else if (Tokens[start+1].type == TOKEN_LEFT_PAREN) {

            int _Sr = start + 1;
            int deep = 0;

            for (int x = _Sr; x <= end; x++) {

                if (Tokens[x].type == TOKEN_LEFT_PAREN) {
                    deep++;
                }

                else if (Tokens[x].type == TOKEN_RIGHT_PAREN) {
                    deep--;

                    if (deep == 0) {
                        int Last_P = x;

                        printf("Start: %d\n", _Sr);
                        printf("End: %d\n", Last_P);
                        Start_Analays_Matimathique(Tokens, _Sr, Last_P);

                        break;
                    }
                }
            }
        }
    }
}
void Validate_Expression(Token Tokens[],int Count){

    int Last_ = 0 ;
    int Firs_ = 0;

    for (int i = 0;i < Count; i++) {
        if (Tokens[i].type == TOKEN_OPERATOR && strcmp(Tokens[i].value,"=") == 0 ) {
             Firs_ = i+1;
        }
        if (Tokens[i].type == TOKEN_SEMICOLON) {
            Last_ = i -1;
            break;
        }
    }
    if (Firs_ && Last_ != 0) {
         Start_Analays_Matimathique(Tokens,Firs_,Last_);
    }
    else {
        printf("Envalidate Expression \n");
    }
}
void Ron_Parser(Token Tokens[],int Count){
int pos = 0 ;
//Table Virable[100];
//int VirableAcount = 0 ;
   for (int i = 0; i <= Count; i++) {

       if (Tokens[pos].type == TOKEN_KEYWORD && strcmp(Tokens[pos].value,"int") == 0) {

           pos++;
           if (Tokens[pos].type == TOKEN_INDENTIFIER ) {

               pos++;
               if (Tokens[pos].type == TOKEN_OPERATOR && strcmp(Tokens[pos].value,"=") == 0) {

                   pos++;
                   if (Tokens[pos].type == TOKEN_LEFT_PAREN  ) {
                       Validate_Expression(Tokens,Count);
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
