#include <stdio.h>

void palin(char str[], char invr[])
{
    int i=0, j=0;


    while(str[i] != '\n' && str[i] != '\0')
        {
        i++;
    }

    str[i] = '\0';

    i--;

    while(i>=0){

        invr[j] = str[i];
        i--;
        j++;
    }
    invr[j] = '\0';

}

int compara(char s1[], char s2[])
{
    int i = 0;

    while(s1[i] != '\0' && s2[i] != '\0')
    {
        if(s1[i] != s2[i]){
            return 0;
        }
        i++;
    }
     if(s1[i] == '\0' && s2[i] == '\0'){
        return 1;
     }
     else{
        return 0;
     }
}
