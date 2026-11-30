#include <stdio.h>

int main(void){

    char str[50];
    int i = 0;

    printf(" Escreva uma frase: ");
    fgets(str, 50, stdin);

    printf(" === texto na vertical === ");

    while (str[i] == ' ')
    {
        i++;
    }

    while(str[i] != '\0' && str[i] !='\n')
    {
        if(str[i] != ' '){
            printf("%c", str[i]);
        }
        else{
            printf("\n");

            while(str[i+1]  == ' ')
            {
                i++;
            }
        }
        i++;
    }
    printf("\n\n");
}
