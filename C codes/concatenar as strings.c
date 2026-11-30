#include <stdio.h>

void concstr( char str[], char sub[]){
   int i = 0, j = 0;

    while(str[i] != '\n' && str[i] != '\0'){
        i++;
    }

    str[i] = ' ';
    i++;
         while(sub[j] != '\n' && sub[j] != '\0'){
            str[i] = sub[j];
            i++;
            j++;
         }
    str[i] = '\0';
}

int main(void)
{
    char str[50];
    char anstr[50];
    printf(" Digite uma parte da frase: ");
    fgets(str, 50, stdin);

    printf(" Digite a continuacao da frase: ");
    fgets(anstr, 50, stdin);

    concstr(str, anstr);

    printf("%s", str);
}
