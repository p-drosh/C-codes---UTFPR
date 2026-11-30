#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include "tabuada.h"
int main(void)
{

    int vet[5], i;
    char rep;
    srand(time(NULL));
    do{

    for(i=0;i<5;i++)
        {
        vet[i] = (rand()% 9) +1;

    }

    printf("\n=== VETOR ===\n");
    for(i=0; i<5; i++)
    {
        printf("%d ", vet[i]);
    }

    for(i=0; i<5;i++)
    {
        tabuada(vet[i]);
    }

    printf(" Deseja repetir a operação? ");
    scanf(" %c", &rep);
}while(rep == 'S' || rep == 's');
}
