#include <stdio.h>
#include <string.h>

int main() {
    
    char code[]="int num = 19;";

    int counting = strlen(code);

    printf("%s\n",code);

    printf("%d\n",counting);

    printf("%c\n",code[0]);

    printf("%c\n",code[counting -1]);


    return 0;



}