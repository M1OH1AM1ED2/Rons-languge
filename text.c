#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main(){

    char code[] = "int num = 19 ;";

    int Xize = strlen(code);

    char All[100][100] = {0};

    int e = 0;
    int f = 0;

    for (int i = 0; i < Xize; i++)
    {
        if (isspace((unsigned char)code[i]) != 0) {
            All[e][f] = '\0';
            e++;
            f = 0;
        }
        else {
            All[e][f] = code[i];
            f++;
        }
    }

    All[e][f] = '\0';

    for (int x = 0; x <= e; x++)
    {
        printf("%s\n", All[x]);
    }

    return 0;
}