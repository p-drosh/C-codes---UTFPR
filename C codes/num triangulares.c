#include <stdio.h>

void triang(int num, int vet[])
{
    int i = 0;

    for(i=0;i<num;i++)
    {
        vet[i] = (i+1) * (i+2) / 2;
    }
}

int qtddiv(int num)
{
    int i=0, div=0;

    for(i=1;i<=num;i++)
    {
        if(num%i==0)
        {
            div++;
        }
    }
    return div;
}
int main(void)
{
    int num;

    int i=0, j =0;

    printf(" Digite um num: ");
    scanf("%d", &num);

    int vet[num], parvet[num], imvet[num][2];
    int qtdpar =0, qtdim = 0;

    triang(num, vet);

    printf("\n===NUMEROS TRIANGULARES===\n");
    for(i=0;i<num;i++)
    {
        printf(" %d\t", vet[i]);
    }
    printf("\n");

    for(i=0;i<num;i++)
    {
        if(vet[i]%2 ==0)
        {
            parvet[qtdpar] = vet[i];
            qtdpar++;
        }
        else
            {
                imvet[qtdim][0] = vet[i];
                imvet[qtdim][1] = qtddiv(vet[i]);
            qtdim++;
        }
    }
    printf("\n NUMEROS PARES \n");

    for(i=0;i<qtdpar;i++)
    {
        printf(" %d\t", parvet[i]);
    }
    printf("\n");

        printf("\n NUMEROS IMPARES \n");
    printf(" Num:\t Div: \n");

    for(i=0;i<qtdim;i++)
    {
 printf(" %d\t %d\n", imvet[i][0], imvet[i][1] );
  }


    return 0;
}
