
#include <stdio.h>
#include <string.h>
#include <ctype.h>
#include <stdlib.h>

#define TOKEN_KEYWORD 1

#define TOKEN_INDENTIFIER 2

#define TOKEN_NUMBER 3

#define TOKEN_OPERATOR 4

#define TOKEN_SYMBOL 5

#define TOKEN_FLOAT 6

int IsNomber(char word[]){
    int size = strlen(word);
    if(size == 0){
        return 0;
    }
    for (int i = 0 ;i < size ; i++){
        if(isdigit(word[i]) == 0 ){
           return 0;
        }
    }
    return 1;  
}   
int IsKeyword(char word[]){
    char key[20][10] = {"int","str","float","double","res",
    "drag","void","return","for","while","else","if"};
    for (int i = 0;i <= strlen(word) ;i++){
        if(strcmp(word,key[i]) == 0 ){
            return 1;
        }
    }
    return 0;
}
int IsOperator(char c[]){
      for (int i = 0; i < strlen(c); i++)
      {
          if (c [i]== '+'|| c [i]== '-' ||c [i]== '*'||c [i]== '='||
             c [i]== '<'||c [i]== '/'||c [i]== '>'|| c [i]== '!'){
            return 1  ;
        }
        else{
            return 0;
        }
      } 
    }
int isSymbol(char c[]){
      for (int i = 0; i < strlen(c); i++)
      {
          if (c [i]== ';'|| c [i]== '(' ||c [i]== ')'||c [i]== '{'||c [i]== '}'||
            c[i]== ']'||c [i]== '['|| c [i]== ',' || c [i]== '\'' || c[i] == '.')
        {
            return 1;  
        }
        else{
            return  0;
        } 
      }           
}
int IsIdentifier(char word[]){
    int size = strlen(word);
    if(isdigit(word[0]) != 0 && IsKeyword(word) != 1 && isSymbol(word) != 1 && IsOperator(word) != 1){
        return 0;
    }
    if(word[0] == '_' ){      
        return 1;
    }else{
        for (int i = 0; i <= strlen(word); i++)
        {
            if(isalpha(word[i]) != 0 && isdigit(word[i]) != 0   )
                return 0;
        }
        return 1;
        }
    }
int IsFloat(char word[]){
    int size = strlen(word);
    if(size == 0){
        return 0;
    }
    for (int i = 0 ;i < size ; i++){
        if(isdigit(word[i]) != 0 || word[i] == '.' && isalpha(word[i]) != 0){
           return 1;
        }
    }
    return 0;  
}
int isSy(char c){
    if (c == ';'|| c == '(' ||c == ')'||c == '{'||c == '}'||c == ']'||c == '['|| c == ','|| c == '\'' ){
        return 1 ;
    }return 0;
}
int isOp(char c){
    if(c == '+'|| c == '-' ||c == '*'||c == '='||c == '<'||c == '/'||c == '>'|| c == '!'){
    return 1 ;
    }
    return 0;
}
typedef struct 
{
    char value[100];
    int type;
}Token;
Token ISToken(char token[]){
    Token Vlu;
    Token V;
    
    if(IsNomber(token) == 1){
        strcpy(Vlu.value,token);
        Vlu.type = TOKEN_NUMBER;
        return Vlu;
    }
    else if(IsFloat(token) == 1){
        strcpy(Vlu.value,token);
        Vlu.type = TOKEN_FLOAT;
        return Vlu;
    }
    else if(isSymbol(token) == 1){
        strcpy(Vlu.value,token); 
        Vlu.type = TOKEN_SYMBOL;
        return Vlu;
    }
    else if(IsKeyword(token) == 1){
        strcpy(V.value,token);
        V.type = TOKEN_KEYWORD;
        return V;
    }
    else if(IsOperator(token) == 1){
        strcpy(Vlu.value,token);
        Vlu.type = TOKEN_OPERATOR;
        return Vlu;
    }
    else if(IsIdentifier(token) == 1){
        strcpy(Vlu.value,token);
        Vlu.type = TOKEN_INDENTIFIER;
        return Vlu;
    }
    else if(IsIdentifier(token) != 1){
        strcpy(Vlu.value,"Bad Value");
        Vlu.type = 404;
        return Vlu;
    }
}
void Lexer_Ron(char code[]) {
    Token Tokens[100];
    int count = 0;
    int Xize = strlen(code);
    char All[100][100] = {0};
    int e = 0;
    int f = 0;
    for (int i = 0; i < Xize; i++) {
        if (isspace((unsigned char)code[i])) {

            if (f > 0) {
                All[e][f] = '\0';
                e++;
                f = 0;
            }
        }
        else if (isOp((unsigned char)code[i])) {

            if (f > 0) {
                All[e][f] = '\0';
                e++;
                f = 0;
            }
            All[e][0] = code[i];
            All[e][1] = '\0';
            e++;
        }
        else if (isSy((unsigned char)code[i])) {

            if (f > 0) {
                All[e][f] = '\0';
                e++;
                f = 0;
            }
            All[e][0] = code[i];
            All[e][1] = '\0';
            e++;
        }
        else {

            All[e][f] = code[i];
            f++;
        }
    }
    if (f > 0) {
        All[e][f] = '\0';
    } else {
        e--;
    }
    for (int x = 0; x <= e; x++) {
        Token num = ISToken(All[x]);
        //p//rintf("%s : ",num.value);
        //p//rintf("%d \n",num.type);
        strcpy(Tokens[count].value,num.value);
        Tokens[count].type = num.type;
        count++;
    }
    int valid = 0;
    int error = -1;
    union Value
    {
        int interger;
        float decemal;
        char string[100];
    };
    typedef struct 
    {
        char name[100];
        int type;
        union Value value;
        
    }Table;
    Table TABLO;
Table VairTable[300];
int VIrableCount = 0;
//arithmetic Expression
    for (int o = 0; o < count; o++)
    {
        
         if(Tokens[o].type == TOKEN_KEYWORD && strcmp(Tokens[o].value,"int") == 0 ){

            if(o + 4 < count){

                if(Tokens[o+1].type == TOKEN_INDENTIFIER){

                    if(Tokens[o+2].type == TOKEN_OPERATOR && strcmp(Tokens[o+2].value,"=") == 0 ){

                        if(Tokens[o+3].type == TOKEN_NUMBER  || Tokens[o+3].type == TOKEN_INDENTIFIER  ){

                            if(Tokens[o+4].type == TOKEN_SYMBOL || Tokens[o+4].type == TOKEN_OPERATOR ){

                                if(strcmp(Tokens[o+4].value,";") == 0 || strcmp(Tokens[o+6].value,";") == 0) {

                                    for (int d = 0; d <= VIrableCount; d++)
                                    {
                                        if (strcmp(VairTable[VIrableCount].name, Tokens[o+1].value) == 0)
                                        {
                                            printf("Error: Variable already declared [%s]\n",
                                            Tokens[o+1].value);
                                            valid = 0;
                                            break;
                                        }
                                    }
                                    if(Tokens[o+3].type == TOKEN_INDENTIFIER  && Tokens[o+4].type != TOKEN_OPERATOR){

                                        for (int y = 0; y < VIrableCount; y++)
                                        {
                                            if( strcmp(VairTable[y].name,Tokens[o+3].value) == 0 ){

                                                VairTable[VIrableCount].value.interger = VairTable[y].value.interger;

                                                strcpy(VairTable[VIrableCount].name, Tokens[o+1].value);

                                                VairTable[VIrableCount].type = TOKEN_NUMBER;

                                                valid = 1 ;

                                                VIrableCount++;

                                            }
                                        }
                                    }
                                    else if(Tokens[o+3].type == TOKEN_INDENTIFIER  && Tokens[o+4].type == TOKEN_OPERATOR && Tokens[o+5].type == TOKEN_NUMBER){
                                        
                                        for (int y = 0; y < VIrableCount; y++)
                                        {
                                            if( strcmp(VairTable[y].name,Tokens[o+3].value) == 0 ){

                                                if(strcmp(Tokens[o+4].value,"+") == 0){

                                                    VairTable[VIrableCount].value.interger = VairTable[y].value.interger + (int)strtod(Tokens[o+5].value,NULL);
                                                }
                                                else if(strcmp(Tokens[o+4].value,"-") == 0){

                                                    VairTable[VIrableCount].value.interger = VairTable[y].value.interger - (int)strtod(Tokens[o+5].value,NULL);
                                                }
                                                else if(strcmp(Tokens[o+4].value,"*") == 0){

                                                    VairTable[VIrableCount].value.interger = VairTable[y].value.interger * (int)strtod(Tokens[o+5].value,NULL);
                                                }
                                                else if(strcmp(Tokens[o+4].value,"/") == 0){

                                                    VairTable[VIrableCount].value.interger = VairTable[y].value.interger / (int)strtod(Tokens[o+5].value,NULL);
                                                }   
                                                strcpy(VairTable[VIrableCount].name, Tokens[o+1].value);

                                                VairTable[VIrableCount].type = TOKEN_NUMBER;

                                                valid = 1 ;

                                                VIrableCount++;

                                            }
                                        }
                                    }
                                    else if(Tokens[o+3].type == TOKEN_NUMBER  ){

                                        strcpy(VairTable[VIrableCount].name, Tokens[o+1].value);

                                        VairTable[VIrableCount].type = TOKEN_NUMBER;
                                        if(Tokens[o+4].type == TOKEN_OPERATOR && Tokens[o+5].type == TOKEN_NUMBER){

                                            if(strcmp(Tokens[o+4].value,"+") == 0){
                                                VairTable[VIrableCount].value.interger = (int)strtod(Tokens[o+3].value,NULL) + (int)strtod(Tokens[o+5].value,NULL);
                                            }
                                            else if(strcmp(Tokens[o+4].value,"-") == 0){
                                                VairTable[VIrableCount].value.interger = (int)strtod(Tokens[o+3].value,NULL) - (int)strtod(Tokens[o+5].value,NULL);
                                            }
                                            else if(strcmp(Tokens[o+4].value,"*") == 0){
                                                VairTable[VIrableCount].value.interger = (int)strtod(Tokens[o+3].value,NULL) * (int)strtod(Tokens[o+5].value,NULL);
                                            }
                                            else if(strcmp(Tokens[o+4].value,"/") == 0){
                                                VairTable[VIrableCount].value.interger = (int)strtod(Tokens[o+3].value,NULL) / (int)strtod(Tokens[o+5].value,NULL);
                                            }
                                        }
                                        else{
                                        VairTable[VIrableCount].value.interger = (int)strtod(Tokens[o+3].value,NULL);
                                        
                                        }
                                        VIrableCount++;
                                        
                                        valid = 1;
                                    }
                                }
                                else{
                                    error = o +4 ;
                                    printf("Error: Expected ';' after number\n");
                                }
                            }
                            else{
                                 error = o +4 ;
                                 printf("Error: Expected symbol after number\n");
                            }
                        }
                        else{
                            error = o +3 ;
                            printf("Error: Expected number after '='\n");
                        }
                    }
                    else{
                        error = o +2 ;
                        printf("Error: Expected operator after identifier\n");
                    }
                }
                else{
                        error = o + 1 ;
                        printf("Error: Expected identifier after keyword\n");
                    }
            }
            else{
                 error = o +4 ;
                 printf("Error: Expected symbol after number\n");
                }
        }
        else if(Tokens[o].type == TOKEN_KEYWORD && strcmp(Tokens[o].value,"str") == 0 && Tokens[o+3].type == TOKEN_SYMBOL){
                printf("Identifier : %s\n",Tokens[o+1].value);

            if(Tokens[o+1].type == TOKEN_INDENTIFIER){
                if(Tokens[o+2].type == TOKEN_OPERATOR && strcmp(Tokens[o+2].value,"=") == 0 ){
                    
                    if(Tokens[o+3].type == TOKEN_INDENTIFIER){
                        for (int v = 0; v < VIrableCount; v++)
                        {
                            if(strcmp(VairTable[v].name ,Tokens[o+3].value)== 0){

                                strcpy(VairTable[VIrableCount].value.string,VairTable[v].value.string);

                                strcpy(VairTable[VIrableCount].name, Tokens[o+1].value);

                                VairTable[VIrableCount].type = TOKEN_INDENTIFIER;

                                valid = 1 ;

                                VIrableCount++;

                            }
                        }
                        
                    }else{

                        if(Tokens[o+3].type == TOKEN_SYMBOL && strcmp(Tokens[o+3].value,"'") == 0){

                        if(Tokens[o+4].type == TOKEN_INDENTIFIER){

                            if(Tokens[o+5].type == TOKEN_SYMBOL && strcmp(Tokens[o+5].value,"'") == 0 ){

                                if(strcmp(Tokens[o+6].value,";") == 0){

                                    if(strcmp(VairTable[VIrableCount].name ,Tokens[o+1].value) == 0){

                                        printf("Error : Vaiarble already declared [%s]\n",Tokens[o+1].value);

                                        error +4;

                                        valid = 0;

                                    }else{
                                        strcpy(VairTable[VIrableCount].name,Tokens[o+1].value);

                                        strcpy(VairTable[VIrableCount].value.string ,Tokens[o+4].value);

                                        VairTable[VIrableCount].type = TOKEN_INDENTIFIER;

                                        VIrableCount++;

                                        valid = 1;
                                    }
                                }
                                else{
                                    error = o +5 ;
                                    printf("Error: Expected ';' after string\n");
                                }
                            }
                            else{
                                error = o +4 ;
                                printf("Error: Expected ''' after string \n");
                            }
                        }
                        else{
                            error = o +3 ;
                            printf("Error: Expected operator after identifier\n");
                        }
                    }
                    else{
                        error = o +2 ;
                        printf("Error: Expected ''' after string\n");
                    }
                    }
                }
                else{
                    error = o +1 ;
                    printf("Error: Expected string after '='\n");
                }
            }
             else{
                error = o  ;
                printf("Error: Expected identifier after keyword\n");
            }
        }
        else if (Tokens[o].type == TOKEN_KEYWORD && strcmp(Tokens[o].value,"float") == 0 ){
            if(Tokens[o+1].type == TOKEN_INDENTIFIER){
                if(Tokens[o+2].type == TOKEN_OPERATOR && strcmp(Tokens[o+2].value,"=") == 0){
                    if(Tokens[o+3].type == TOKEN_FLOAT  || Tokens[o+3].type == TOKEN_INDENTIFIER){
                        if(Tokens[o+3].type == TOKEN_INDENTIFIER  && Tokens[o+4].type == TOKEN_OPERATOR){

                            for (int y = 0; y < VIrableCount; y++)
                            {
                                if( strcmp(VairTable[y].name,Tokens[o+3].value) == 0 ){
                                    if(Tokens[o+4].type == TOKEN_OPERATOR && Tokens[o+5].type == TOKEN_FLOAT){

                                        if(strcmp(Tokens[o+4].value,"+") == 0){

                                            VairTable[VIrableCount].value.decemal = VairTable[y].value.decemal + (float)strtod(Tokens[o+5].value,NULL);
                                        }
                                        else if(strcmp(Tokens[o+4].value,"-") == 0){

                                            VairTable[VIrableCount].value.decemal = VairTable[y].value.decemal - (float)strtod(Tokens[o+5].value,NULL);
                                        }
                                        else if(strcmp(Tokens[o+4].value,"*") == 0){

                                            VairTable[VIrableCount].value.decemal = VairTable[y].value.decemal * (float)strtod(Tokens[o+5].value,NULL);
                                        }
                                        else if(strcmp(Tokens[o+4].value,"/") == 0){

                                            VairTable[VIrableCount].value.decemal = VairTable[y].value.decemal / (float)strtod(Tokens[o+5].value,NULL);
                                        }   
                                    }
                                    else{
                                        printf("Error: Expected operator after identifier\n");
                                    }

                                    strcpy(VairTable[VIrableCount].name, Tokens[o+1].value);

                                    VairTable[VIrableCount].type = TOKEN_FLOAT;

                                    valid = 1 ;

                                    VIrableCount++;

                                }
                            }   
                        }
                        else if(Tokens[o+3].type == TOKEN_FLOAT  ){
                            if (Tokens[o+4].type == TOKEN_OPERATOR && Tokens[o+5].type == TOKEN_FLOAT){

                                if(strcmp(Tokens[o+4].value,"+") == 0){

                                    VairTable[VIrableCount].value.decemal = (float)strtod(Tokens[o+3].value,NULL) + (float)strtod(Tokens[o+5].value,NULL);
                                }
                                else if(strcmp(Tokens[o+4].value,"-") == 0){

                                    VairTable[VIrableCount].value.decemal = (float)strtod(Tokens[o+3].value,NULL) - (float)strtod(Tokens[o+5].value,NULL);
                                }
                                else if(strcmp(Tokens[o+4].value,"*") == 0){

                                    VairTable[VIrableCount].value.decemal = (float)strtod(Tokens[o+3].value,NULL) * (float)strtod(Tokens[o+5].value,NULL);
                                }
                                else if(strcmp(Tokens[o+4].value,"/") == 0){

                                    VairTable[VIrableCount].value.decemal = (float)strtod(Tokens[o+3].value,NULL) / (float)strtod(Tokens[o+5].value,NULL);
                                }   
                            }
                            else{
                                VairTable[VIrableCount].value.decemal = (float)strtod(Tokens[o+3].value,NULL);
                            }
                            strcpy(VairTable[VIrableCount].name, Tokens[o+1].value);

                            VairTable[VIrableCount].type = TOKEN_FLOAT;


                            VIrableCount++;

                            valid = 1;
                        }
                    }
                }
            }
        }
        else if (strcmp(Tokens[o].value,"res") == 0){

            if(Tokens[o+1].type == TOKEN_INDENTIFIER ){

                if(Tokens[o+2].type == TOKEN_OPERATOR && strcmp(Tokens[o+2].value,"=") == 0){

                    if(Tokens[o+3].type == TOKEN_NUMBER || Tokens[o+3].type == TOKEN_FLOAT || Tokens[o+3].type == TOKEN_SYMBOL && strcmp(Tokens[o+3].value,"'") == 0 || Tokens[o+3].type == TOKEN_INDENTIFIER ){

                        for (int i = 0; i < VIrableCount; i++)
                        {        
                            if(strcmp(VairTable[i].name,Tokens[o+1].value) == 0){

                                if(  Tokens[o+4].type == TOKEN_INDENTIFIER ){

                                    strcpy(VairTable[i].value.string ,Tokens[o+4].value);
                                }
                                else if(Tokens[o+1].type == TOKEN_INDENTIFIER && Tokens[o+3].type == TOKEN_NUMBER ){

                                    VairTable[i].value.interger = (int)strtod(Tokens[o+3].value, NULL);
                                }
                                else if (Tokens[o+1].type == TOKEN_INDENTIFIER && Tokens[o+3].type == TOKEN_FLOAT){

                                    VairTable[i].value.decemal =(float)strtod(Tokens[o+3].value,NULL);
                                }
                            }
                            else{
                                printf("Error: Variable not found [%s]\n",Tokens[o+1].value);
                            }
                        }
                    }
                    else{
                        printf("Error: Expected number or float after '='\n");
                    }
                }
                else{
                    printf("Error: Expected operator after identifier\n");
                }
            }
            else{
                printf("Error: Expected identifier after 'res'\n");
            }
        }
    }
    if(valid == 1 && error == -1){
        printf("validations Good \n");

        for (int i = 0; i < VIrableCount; i++)
        {
            printf("Name : %s\n",VairTable[i].name);

            printf("Type : %d\n",VairTable[i].type);

            if(VairTable[i].type == TOKEN_FLOAT ){
                
                printf("Value : %.2f\n",VairTable[i].value.decemal);
            }
            else if (VairTable[i].type == TOKEN_NUMBER){

                printf("Value : %d\n",VairTable[i].value.interger);

            }else{

                printf("Value : %s\n",VairTable[i].value.string);
            }
            printf("-------------\n");
        }
    }else{
        printf("validations bad \n");
    }
}
