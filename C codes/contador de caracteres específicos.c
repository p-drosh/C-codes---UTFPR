#include <stdio.h>

int main(void){

    int i = 0, alf = 0, num = 0;
    char str[100];

    printf(" digite uma frase: ");
    fgets(str, 100, stdin);

    while(str[i] != '\n' && str[i] != '\0')
    {


        if ((str[i] >= 'a' && str[i] <= 'z') || (str[i] >= 'A' && str[i] <= 'Z'))
        {
            alf++;
        }
        else if(str [i] >= '0' && str[i] <= '9'){
            num++;
        }
        i++;
    }

    printf("\n Qntd de letras: %d ", alf);
    printf("\n Qntd de caracteres de numeros: %d ", num);


}
