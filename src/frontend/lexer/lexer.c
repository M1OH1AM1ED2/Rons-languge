#include <string.h>
#include <ctype.h>
#include "/home/mohamad/Desktop/Ron_Languge/include/frontend/parser/parser.h"
#include "/home/mohamad/Desktop/Ron_Languge/include/frontend/lexer/lexer.h"
#include "/home/mohamad/Desktop/Ron_Languge/include/frontend/lexer/token.h"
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
int IsKeyword(char word[])
{
    char key[][10] = {
        "int", "str", "float", "double",
        "res", "drag", "void", "return",
        "for", "while", "else", "if"
    };
    size_t count = sizeof(key) / sizeof(key[0]);
    for (size_t i = 0; i < count; i++)
    {
        if (strcmp(word, key[i]) == 0)
        {
            return 1;
        }
    }
    return 0;
}
int IsOperator(char c[])
{
    size_t size = strlen(c);
    for (size_t i = 0; i < size; i++)
    {
        if (c[i] == '+' || c[i] == '-' ||
            c[i] == '*' || c[i] == '=' ||
            c[i] == '<' || c[i] == '/' ||
            c[i] == '>' || c[i] == '!')
        {
            return 1;
        }
    }
    return 0;
}
int isLEFT_PAREN (char c[])
{
    size_t size = strlen(c);
    for (size_t i = 0; i < size; i++)
    {
        if (c[i] == '(')
        {
            return 1;
        }
    }
    return 0;
}
int isRIGHT_PAREN (char c[])
{
    size_t size = strlen(c);
    for (size_t i = 0; i < size; i++)
    {
        if (c[i] == ')')
        {
            return 1;
        }
    }
    return 0;
}
int isLEFT_BRACE(char c[])
{
    size_t size = strlen(c);
    for (size_t i = 0; i < size; i++)
    {
        if (c[i] == '{')
        {
            return 1;
        }
    }
    return 0;
}
int isRIGHT_BRACE(char c[])
{
    size_t size = strlen(c);
    for (size_t i = 0; i < size; i++)
    {
        if (c[i] == '}')
        {
            return 1;
        }
    }
    return 0;
}
int isLEFT_BRACKET(char c[])
{
    size_t size = strlen(c);
    for (size_t i = 0; i < size; i++)
    {
        if (c[i] == '[')
        {
            return 1;
        }
    }
    return 0;
}
int isRIGHT_BRACKET(char c[])
{
    size_t size = strlen(c);
    for (size_t i = 0; i < size; i++)
    {
        if (c[i] == ']')
        {
            return 1;
        }
    }
    return 0;
}
int isSEMICOLON(char c[])
{
    size_t size = strlen(c);
    for (size_t i = 0; i < size; i++)
    {
        if (c[i] == ';')
        {
            return 1;
        }
    }
    return 0;
}
int isCOMA(char c[])
{
    size_t size = strlen(c);
    for (size_t i = 0; i < size; i++)
    {
        if (c[i] == ',')
        {
            return 1;
        }
    }
    return 0;
}
int isDOT(char c[])
{
    size_t size = strlen(c);
    for (size_t i = 0; i < size; i++)
    {
        if (c[i] == '.')
        {
            return 1;
        }
    }
    return 0;
}
int isQUOTE(char c[])
{
    size_t size = strlen(c);
    for (size_t i = 0; i < size; i++)
    {
        if (c[i] == '\'')
        {
            return 1;
        }
    }
    return 0;
}

int isDOUBLE_QUOTE(char c[])
{
    size_t size = strlen(c);
    for (size_t i = 0; i < size; i++)
    {
        if (c[i] == '"')
        {
            return 1;
        }
    }
    return 0;
}
int isEOF(char c[])
{
    size_t size = strlen(c);
    for (size_t i = 0; i < size; i++)
    {
        if (c[i] == '\0' )
        {
            return 1;
        }
    }
    return 0;
}

int IsIdentifier(char word[])
{
    if (word[0] == '\0')
        return 0;
    if (isdigit((unsigned char)word[0]) || word[0] == '\'')
        return 0;
    if (IsKeyword(word) || IsOperator(word))
        return 0;
    if (word[0] != '_' && !isalpha((unsigned char)word[0]))
        return 0;
    for (size_t i = 1; word[i] != '\0'; i++)
    {
        if (!isalnum((unsigned char)word[i]) && word[i] != '_')
            return 0;
    }
    return 1;
}
int IsFloat(char word[])
{
    int dot_count = 0;
    int digit_count = 0;
    for (size_t i = 0; word[i] != '\0'; i++)
    {
        if (isdigit((unsigned char)word[i]))
        {
            digit_count++;
        }
        else if (word[i] == '.' && dot_count == 0)
        {
            dot_count++;
        }
        else
        {
            return 0;
        }
    }
    return dot_count == 1 && digit_count > 0;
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

Token ISToken(char token[]){
    Token Vlu;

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
    else if(isLEFT_PAREN(token) == 1){
        strcpy(Vlu.value,token);
        Vlu.type = TOKEN_LEFT_PAREN;
        return Vlu;
    }
    else if(isRIGHT_PAREN(token) == 1){
        strcpy(Vlu.value,token);
        Vlu.type = TOKEN_RIGHT_PAREN;
        return Vlu;
    }
    else if(isLEFT_BRACKET(token) == 1){
        strcpy(Vlu.value,token);
        Vlu.type = TOKEN_LEFT_BRACKET;
        return Vlu;
    }
    else if(isRIGHT_BRACKET(token) == 1){
        strcpy(Vlu.value,token);
        Vlu.type = TOKEN_RIGHT_BRACKET;
        return Vlu;
    }
    else if(isSEMICOLON(token) == 1){
        strcpy(Vlu.value,token);
        Vlu.type = TOKEN_SEMICOLON;
        return Vlu;
    }
    else if(isCOMA(token) == 1){
        strcpy(Vlu.value,token);
        Vlu.type = TOKEN_COMMA;
        return Vlu;
    }
    else if(isDOT(token) == 1){
        strcpy(Vlu.value,token);
        Vlu.type = TOKEN_DOT;
        return Vlu;
    }
    else if(IsKeyword(token) == 1){
        strcpy(Vlu.value,token);
        Vlu.type = TOKEN_KEYWORD;
        return Vlu;
    }
    else if(IsOperator(token) == 1){
        strcpy(Vlu.value,token);
        Vlu.type = TOKEN_OPERATOR;
        return Vlu;
    }
    if (token[0] == '\'' && token[strlen(token) - 1] == '\'')
    {
        strcpy(Vlu.value, token);
        Vlu.type = TOKEN_STRING;
        return Vlu;
    }
    else if(IsIdentifier(token) == 1){
        strcpy(Vlu.value,token);
        Vlu.type = TOKEN_INDENTIFIER;
        return Vlu;
    }
    else if(isEOF(token) == 1){
        Vlu.type = TOKEN_EOF;
        return Vlu;
    }
    else {
        Vlu.type = TOKEN_UNKNOWN;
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
    int inString = 0;
    for (int i = 0; i < Xize; i++)
    {
        if (inString)
        {
            All[e][f] = code[i];
            f++;
            if (code[i] == '\'')
            {
                All[e][f] = '\0';
                e++;
                f = 0;
                inString = 0;
            }
        }
        else if (code[i] == '\'')
        {
            if (f > 0)
            {
                All[e][f] = '\0';
                e++;
                f = 0;
            }
            All[e][f] = '\'';
            f++;
            inString = 1;
        }
        else if (isspace((unsigned char)code[i]))
        {
            if (f > 0)
            {
                All[e][f] = '\0';
                e++;
                f = 0;
            }
        }
        else if (isOp(code[i]))
        {
            if (f > 0)
            {
                All[e][f] = '\0';
                e++;
                f = 0;
            }
            All[e][0] = code[i];
            All[e][1] = '\0';
            e++;
        }
        else if (isSy(code[i]))
        {
            if (f > 0)
            {
                All[e][f] = '\0';
                e++;
                f = 0;
            }
            All[e][0] = code[i];
            All[e][1] = '\0';
            e++;
        }
        else
        {
            All[e][f] = code[i];
            f++;
        }
    }
    if (f > 0)
    {
        All[e][f] = '\0';
        e++;
    }

    for (int x = 0; x < e; x++) {// create operator
        Token num = ISToken(All[x]);
        //printf("%s : ",num.value);
        //printf("%d :",num.type);
        //printf("%d \n",x);

        strcpy(Tokens[count].value,num.value);
        Tokens[count].type = num.type;
        count++;

    }



Ron_Parser(Tokens,count);


}
