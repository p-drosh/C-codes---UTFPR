#include <stdio.h>
#include "palin.h"


int main(void){

    char str[50], invr[50];
    int i = 0;


    printf(" Escreva uma palavra: ");
    fgets(str, 50, stdin);

    palin(str, invr);
    printf(" Inverso da palavra: %s\n ", invr);


    if(compara(str, invr) == 1)
    {
        printf(" Eh palindromo.");
    }
    else
    {
        printf(" Nao eh palindromo.");
    }

    return 0;
}
