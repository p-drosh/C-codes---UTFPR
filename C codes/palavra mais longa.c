#include <stdio.h>

int main(void)
{
    char str[100];
    int aux = 0, i = 0, j = 0, k = 0, longst = 0;

    printf("Escreva uma str: ");
    fgets(str, 100, stdin);

    while(str[i] != '\n' && str[i] != '\0')
    {
        if(str[i] != ' ')
        {
            aux++;
        }
        else{
        if(aux>longst)
        {
            longst = aux;
        }
        aux=0;
        }
        i++;
    }
    if(aux>longst)
        {
            longst = aux;
        }
        printf("\nPalavra mais longa tem %d letras.", longst);

        return 0;
}
