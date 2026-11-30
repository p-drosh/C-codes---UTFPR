#include <stdio.h>
#include "matrizes.h"

int main(void){
char rpt;

do{
    int i, j;
    int lin = 3, col = 3, limi = 10;
    int matriz[lin][col];
    int stotal = 0, s2daria = 0, sprinc = 0;

    gerarMatrizInteiro(lin, col, matriz, limi);

    for(i=0; i< lin; i++)
    {
        for(j=0; j<col;j++)
        {
            stotal += matriz[i][j];

            if(i == j)
            {
                sprinc += matriz[i][j];
            }
            if(i+j == lin - 1)
            {
                s2daria += matriz[i][j];
            }
        }
    }


    printf("\n=== MATRIZ ===\n");
    mostrarmatriz(lin, col, matriz);

    printf("\nSoma dos elementos da diagonal secundária: %d\n", s2daria);
    printf("\nSoma dos elementos da diagonal principal: %d\n", sprinc);
    printf("\nSoma de todos os elementos: %d\n", stotal);


    printf("\nDeseja repetir a operacao? (S/s)");
    scanf(" %c", &rpt);

}while(rpt == 'S' || rpt == 's');

}
