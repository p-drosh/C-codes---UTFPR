#include <stdio.h>

int verifstr(char str[], char sub[])
{
    int i = 0, j, k;

    while(str[i] != '\n' && str[i] != '\0')
    {
        if(str[i] == sub[0]){
            j = 0;
            k = i;

            while(sub[j] != '\n' && sub[j] != '\0' && str[k] == sub[j]){
                j++;
                k++;
            }
            if(sub[j] == '\0' || sub[j] == '\n'){
                return 1;
            }
        }
        i++;
    }
    return 0;
}
int main(void)
{

    char str[50];
    char anstr[50];
    printf(" Digite uma frase: ");
    fgets(str, 50, stdin);

    printf(" Digite uma palavra: ");
    fgets(anstr, 50, stdin);

    if(verifstr(str, anstr) == 1){
        printf(" A palavra faz parte da frase.");
    }
    else{
        printf(" A palavra nao faz parte da frase.");
    }

    return 0;
}


