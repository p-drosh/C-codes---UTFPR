#include <stdio.h>

void quantwrd(char str[])
{
    int i=0;
    int qtdp = 0, qtdl = 0;

    while(str[i] != '\n' && str[i] != '\0')
    {
        if((str[i] >= 'a' && str[i] <= 'z') || (str[i] >= 'A' && str[i] <= 'Z'))
        {
            qtdl++;
        }
        if(str[i] !=' ' && (i==0|| str[i-1] == ' ' ))
        {
            qtdp++;
        }
        i++;
    }

    printf(" A frase tem %d letras e %d palavras", qtdl, qtdp);
}

int main(void)
{
    char str[100];


    printf("Escreva uma str: ");
    fgets(str, 100, stdin);

    quantwrd(str);

    return 0;
}
