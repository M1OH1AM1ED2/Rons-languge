#include "/home/mohamad/Desktop/Ron_Languge/include/frontend/lexer/token.h"
#include "/home/mohamad/Desktop/Ron_Languge/src/runtime/variables/variables.h"
#include <stdio.h>
#include <string.h>
#include <stdlib.h>

void Do_Operatoro_And_Return_Value (int First_number,char Operator[],int Last_number){

    if (strcmp(Operator,"+") == 0) {

        printf("=============> [ %d ]\n",First_number + Last_number) ;
    }
}
void Start_Analays_Matimathique(Token Tokens[], int start,int end){
    //printf("%s : %d\n",Tokens[start].value,start);
    //printf("%s : %d\n",Tokens[end].value,end);
    if (Tokens[start+1].type == TOKEN_NUMBER)  {

    }
    else if (Tokens[start+1].type == TOKEN_LEFT_PAREN) {
        int _Sr = start+1;
        for (int x = 0 ; x < end; x++) {
            if (Tokens[_Sr+1].type == TOKEN_NUMBER) {
                int Firstnum  =  _Sr+1;
                if (Tokens[Firstnum+1].type ==  TOKEN_OPERATOR && strcmp(Tokens[Firstnum+1].value,"=") != 0) {
                     int _Op = Firstnum+1;
                     if (Tokens[_Op+1].type == TOKEN_NUMBER) {
                         int LastNum = _Op+1;
                         if (Tokens[LastNum+1].type == TOKEN_RIGHT_PAREN) {
                             int _End = LastNum+1;
                             if (Tokens[_End+1].type == TOKEN_RIGHT_PAREN ||Tokens[_End+1].type == TOKEN_SEMICOLON) {
                                 Do_Operatoro_And_Return_Value((int)strtod(Tokens[Firstnum].value, NULL),Tokens[_Op].value,(int)strtod(Tokens[LastNum].value, NULL));

                             }
                             else if (Tokens[_End+1].type == TOKEN_OPERATOR ) {
                                 int _OP = _End+1;
                                 if (Tokens[_OP+1].type == TOKEN_LEFT_PAREN) {


                                 }
                             }{

                             }
                        }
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
   for (int i = 0; i < Count; i++) {

       if (Tokens[pos].type == TOKEN_KEYWORD && strcmp(Tokens[pos].value,"int") == 0) {

           pos++;
           if (Tokens[pos].type == TOKEN_INDENTIFIER ) {

               pos++;
               if (Tokens[pos].type == TOKEN_OPERATOR && strcmp(Tokens[pos].value,"=") == 0) {

                   pos++;
                   if (Tokens[pos].type == TOKEN_LEFT_PAREN ||Tokens[pos].type == TOKEN_RIGHT_PAREN ) {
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
