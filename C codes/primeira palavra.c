#include <stdio.h>

int main(void){

    char str[50];
    int i = 0;


    printf(" Escreva uma frase: ");
    fgets(str, 50, stdin);

    while(str[i] == ' '){

        i++;
    }

    while(str[i] != '\n' && str[i] != '\0'){
            if(str[i] != ' '){
        printf("%c", str[i]);
            }
            else{
                break;
            }
            i++;
    }
}
