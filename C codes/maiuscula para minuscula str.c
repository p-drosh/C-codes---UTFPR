#include <stdio.h>
void maiusc(char str[])
{
    int i=0;
    while(str[i] != '\n' && str[i] != '\0')
    {
        if(str[i] >= 'a' && str[i] <= 'z')
        {
            if(i==0 || str[i-1] == ' ')
            {
                str[i]-=32;
            }
        }
        i++;
    }
    printf(" String: %s", str);
}
int main(void)
{
    char str[100];

    printf("Escreva uma str: ");
    fgets(str, 100, stdin);

    maiusc(str);

    return 0;
    }
