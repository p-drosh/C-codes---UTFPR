#include <stdio.h>

int qtdword(char str[])
{
    int i = 0, qtd = 0, word = 0;

    while(str[i] != '\0' && str[i] != '\n')
    {
        if(str[i]!= ' '){
            if(word == 0)
            {
                qtd++;
                word = 1;
            }
        }
        else{
                word = 0;
            }
        i++;

    }
    return qtd;
}

int priword(char str[])
{
    int i = 0, word = 0;

    while(str[i] != '\0' && str[i] != '\n')
    {
        if(str[i]!= ' '){
            if(word == 0)
            {
                printf("%c ", str[i]);
                word = 1;
            }

        }
        else{
                word = 0;
            }
        i++;

    }
    printf("\n");
}

void ultword(char str[])
{
    int i = 0;

    while(str[i] != '\0' && str[i] != '\n')
    {
        if(str[i] != ' '){
            if(str[i+1]== ' ' || str[i+1]== '\n' || str[i+1]== '\0')
            {
                printf("%c ", str[i]);
            }
        }
        i++;
    }
    printf("\n");
}


int main(void){

    char str[100], fword[100];
    int i = 0, j = 0;

    printf(" Digite uma parte da frase: ");
    fgets(str, 100, stdin);

    printf(" Qtds de palavras: %d \n", qtdword(str));
    printf(" Primeiro Caractere: \n");
    priword(str);
    printf(" Ultimo Caractere: \n");
    ultword(str);

    while (str[i] == ' ') {
        i++;
    }

    while (str[i] != ' ' && str[i] != '\n' && str[i] != '\0') {
        fword[j] = str[i];
        i++;
        j++;
    }
    fword[j] = '\0';

    printf("Primeira palavra da string: %s\n", fword);




    return 0;
}
