#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include "vetorsemrep.h"

int main(void)
{
    int vet[10], vet2[10], vet3[10], lim, i, j, tam3 = 0;
    srand(time(NULL));


    vetorsemrep(vet, 10, 15);
    vetorsemrep(vet2, 10, 10);


    printf(" === VETOR A === \n");
    for(i =0; i<10; i++)
    {
        printf("%d ", vet[i]);
    }
    printf("\n");
    printf("\n === VETOR A === \n");
    for(i =0; i<10; i++)
    {
        printf("%d ", vet2[i]);
    }

    for(i=0; i<10; i++)
    {
        for(j=0; j<10; j++)
        {
            if(vet[i] == vet2[j])
            {
                vet3[tam3] = vet[i];
                             tam3++;
                break;
            }
        }
    }

    printf("\n === VETOR INTERSEÇÃO === \n");
    if(tam3 == 0)
    {
        printf("Nenhum elemento em comum.");
    }
    else
    {
        for(i = 0; i < tam3; i++)
        {
            printf("%d ", vet3[i]);
        }
    }
    printf("\n");

    return 0;
}
