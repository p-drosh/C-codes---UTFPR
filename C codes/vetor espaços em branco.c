#include <stdio.h>
int primosvet(int num)
{
    int i, j, contd;


        contd=0;
        for(j=1;j<=num;j++)
        {
            if(num%j==0)
            {
                contd++;
            }
            }
            if(contd ==2)
            {
                return 0;
            }
            else{
                return 1;
            }

    }

int main(void){

    char str[100];
    int i = 0, j =0, tam =0, qtd=0;
    int vet[100];

    printf(" Escreva uma string: ");
    fgets(str, 100, stdin);

    while(str[i] !='\n' && str[i] !='\0')
    {
        if(str[i] == ' ')
        {
            qtd++;
        }
        else
        {
            if(qtd>0)
            {
                vet[j] = qtd;
                j++;
                qtd=0;
            }
        }
        i++;
    }
     if(qtd>0)
     {
         vet[j] = qtd;
         j++;
     }

     printf("\n=== VETOR DOS ESPAÇOS ===\n");
     for(i=0;i<j;i++)
     {
         printf(" %d\t", vet[i]);
     }
     printf("\n");

     int primos[100];
     int k;

     for(i=0;i<j;i++)
     {
         if(primosvet(vet[i])==0)
         {
             primos[k] = vet[i];
             k++;
         }
     }
     printf("\n=== VETOR DOS PRIMOS ===\n");
     for(i=0;i<k;i++)
     {
         printf(" %d\t", primos[i]);

     }
     printf("\n");
    return 0;
}
