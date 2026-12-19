#include <stdio.h>
#include <string.h>

void Lexer_Ron(char code[]);
int main() {

  Lexer_Ron(

      " int  x = 9;"

      "int f = 3;"

  );

  return 0;
}
