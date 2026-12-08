#include <stdio.h>
#include <string.h>
#include <ctype.h>

int isSymbol(char c){
    return c == ';'|| c == '(' ||c == ')'||c == '{'||

    c == '}'||c == ']'||c == '['|| c == ',' ;
}

int isOp(char c){
    return c == '+'|| c == '-' ||c == '*'||c == '='||

    c == '<'||c == '/'||c == '>'|| c == '!' ;
}

int main(){

    
    char code[] = "let age = 19 ;";
    int size = strlen(code);

    for(int i = 0 ;i < size;i++){

        if (isalpha(code[i]) != 0){
            printf("letter : %c\n",code[i]);
        }
        else{
            if(isdigit(code[i])!= 0){
            printf("number :%c\n",code[i]);

        }
        else{
            if(isspace(code[i])!= 0){
            printf("space :%c\n",code[i]);

        }
        else{
            if(isSymbol(code[i])== 0){
            printf("sambol :%c\n",code[i]);

        }
        else{
            if(isOp(code[i])== 0){
            printf("oprinting :%c\n",code[i]);

        }
        }
        }
        }

        }
        
        
         
        

    }










}