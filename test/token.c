#include <stdio.h>
#include <string.h>
#include <ctype.h>
int main() {
    char code[] = "int num = 19 ;";
    int Xize = strlen(code);
    char cod[50];
    int j = 0;
    for (int i = 0; i < Xize; i++) {
        if (isspace((unsigned char)code[i]) != 0) {   
            cod[j] = '\n';
            
            j++;

        }
        else {
            cod[j] = code[i];
            j++;
        }
    }
    printf("%s\n", cod);
    return 0;
}