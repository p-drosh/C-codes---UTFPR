#include <stdio.h>

int main(void)
{
    char str[100], str2[100], aux;
    int i = 0, j = 0, k = 0, ext, qtd = 0;

    printf("Escreva uma str: ");
    fgets(str, 100, stdin);

    while(str[i] != '\n' && str[i] != '\0')
    {
        if((str[i] >= 'a' && str[i] <= 'z') || (str[i] >= 'A' && str[i] <= 'Z'))
        {
            qtd = 0;
            for(j = 0; str[j] != '\n' && str[j] != '\0'; j++)
            {
                if(str[i] == str[j])
                {
                    qtd++;
                }
            }

            if(qtd > 1)
            {
                ext = 0;
                for(j = 0; j < k; j++)
                {
                    if(str2[j] == str[i])
                    {
                        ext = 1;
                    }
                }
                if(ext == 0)
                {
                    str2[k] = str[i];
                    k++;
                }
            }
        }
        i++;
    }
    str2[k] = '\0';

    for(i = k - 1; i > 0; i--)
    {
        for(j = 0; j < i; j++)
        {
            if(str2[j] > str2[j + 1])
            {
                aux = str2[j];
                str2[j] = str2[j + 1];
                str2[j + 1] = aux;
            }
        }
    }

    printf("CARACTERES REPETIDOS: ");
    printf("%s\n", str2);

    return 0;
}
