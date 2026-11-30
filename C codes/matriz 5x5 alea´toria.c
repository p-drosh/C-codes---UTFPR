#include <stdio.h>
#include <stdlib.h>
#include <time.h>

void germat(int lin, int col, int limi, int mat[lin][col])
{
    int i, j;
    srand(time(NULL));

    for(i=0;i<lin;i++){
        for(j=0;j<col;j++)
        {
            mat[i][j] = (rand () % limi) + 1;
        }
    }
}


int main(void)
{
    char rpt;

    do{
        int lin = 5, col = 5, limi = 5;
        int i, j;
        int mat[lin][col];
        int slinha[5] = {0}, scol[5] = {0};

    germat(lin, col, limi, mat);


    printf("\n === MATRIZ === \n");
    for(i=0; i<lin;i++){
        for(j=0;j<col; j++)
        {
            printf(" %d\t", mat[i][j]);
            slinha[i] += mat[i][j];
            scol[j] += mat[i][j];
        }
        printf("\n");
    }

    printf("\n\n === SOMA DAS LINHAS === \n");
    for(i=0; i<lin;i++)
    {
        printf(" %d\t", slinha[i]);
    }

    printf("\n\n === SOMA DAS COLUNAS === \n");
    for(j=0;j<col;j++){
        printf(" %d\t", scol[j]);
    }


     printf("\n\n Deseja repetir?(S/s)");
     scanf(" %c", &rpt);

    }while(rpt == 'S' || rpt == 's');


    return 0;
}
