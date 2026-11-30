#include <stdio.h>
#include <stdlib.h>
#include <time.h>

void gerarMatrizInteiro(int lin, int col, int matriz[lin][col], int limi)
{
    int i, j;
    srand(time(NULL));

    for(i=0; i<lin; i++)
    {
        for(j=0;j<col;j++){
            matriz[i][j] = (rand() % limi) + 1;
                    }
    }
}

void mostrarmatriz(int lin, int col, int matriz[lin][col])
{
    int i, j;
    for(i=0; i< lin; i++)
    {
        for(j=0;j<col;j++)
        {
            printf("\t%d", matriz[i][j]);
        }
        printf("\n");
    }
}
