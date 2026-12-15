#include <stdio.h>
#include <string.h>

void Lexer_Ron(char code[]);
int main() {
    
    Lexer_Ron("float x = 1.1 + 0.0; res x = 2.2; float y = x + 9.0 - 2.1; float z = x + 1.1;"); // create operator

    return 0;



}