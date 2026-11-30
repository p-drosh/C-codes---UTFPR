#include <stdio.h>

int main(void)
{

    char str[50];
    int i = 0, j = 0, temp = 0, contespaco[50] = {0};

    printf(" Digite uma frase: ");
    fgets(str, 50, stdin);

    while(str[i] != '\n' && str[i] != '\0')
    {
        if(str[i] == ' '){
            temp++;
        }
        else
        {
            if(temp>0)
            {
                contespaco[j] = temp;
                j++;
                temp = 0;
            }
        }
        i++;
    }
    if(temp>0)
            {
                contespaco[j] = temp;
                j++;
            }

    printf(" QUANTIDADE DE ESPACOS: \n");
    for(i =0; i<j; i++)
    {
        printf("%d ", contespaco[i]);
    }

    return 0;
}
