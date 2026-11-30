#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int cntoc(int line, int col, int mat[line][col], int num)
{
    int cont = 0;
        int i, j;

    for(i=0;i<line;i++)
    {
        for(j=0;j<col;j++)
        {
            if(mat[i][j] == num)
            {
                cont++;
            }
        }
    }
    return cont;
}

void mostposit(int line, int col, int mat[line][col], int num)
{
            int i, j;

    for(i=0;i<line;i++)
    {
        for(j=0;j<col;j++)
        {
            if(mat[i][j] == num)
            {
                printf(" (%d,%d)\t", i, j);
            }
        }
    }
}

int maiorocoline(int line, int col, int mat[line][col], int num)
{
    int maxocorr = -1, melhorline=0;
        int i, j;

    for(i=0;i<line;i++)
    {
        int cline=0;
        for(j=0;j<col;j++)
        {
            if(mat[i][j] == num)
            {
                cline++;
            }
        }
        if(maxocorr <cline)
        {
            maxocorr = cline;
            melhorline = i;
        }
    }
    return melhorline;
}

int maiorococol(int line, int col, int mat[line][col], int num)
{
    int maxocorr = -1, melhorcol = 0;
        int i, j;

    for(j=0;j<col;j++)
    {
        int ccol=0;
        for(i=0;i<line;i++)
        {
            if(mat[i][j] == num)
            {
                ccol++;
            }
        }
        if(ccol>maxocorr)
        {
            maxocorr = ccol;
            melhorcol =j;
        }
    }
    return melhorcol;
}

int diagprinc(int n, int mat[n][n], int num)
{
            int i, j;

    for(i=0;i<n;i++)
    {
        if(mat[i][i] ==num)
        {
            return 1;
        }
    }
    return 0;
}

int diagsec(int n, int mat[n][n], int num)
{
            int i, j;

    for(i=0;i<n;i++)
    {
        if(mat[i][n-1-i] == num)
        {
            return 1;
        }
    }
    return 0;
}

void randmat(int line, int limi, int col, int mat[line][col])
{
    int i, j;


    for(i=0;i<line;i++)
    {
        for(j=0;j<col;j++)
        {
            mat[i][j] = rand() % (limi +1);
        }
    }
}

void exibirMatriz(int line, int col, int mat[line][col]) {
    for (int i = 0; i < line; i++) {
        for (int j = 0; j < col; j++) {
            printf("%d\t", mat[i][j]);
        }
        printf("\n");
    }
}

int main(void)
{
    srand(time(NULL));
    int line =6, col = 6;
    int mat[line][col];
    int i=0, j=0;
    int limi, n;


    printf(" Escreva o limite da geração: ");
    scanf("%d", &limi);


    randmat(line, limi, col, mat);
    printf("Matriz Gerada: \n");
    exibirMatriz(line, col, mat);

    printf(" Escreva o num a ser pesquisado: ");
    scanf("%d", &n);

    printf("\nPosicoes Encontradas: \n");

    mostposit(line, col, mat, n);

    printf("\nQuantidade de Ocorrencias: %d\n", cntoc(line,col,mat,n));
    printf("\nLinha com mais Ocorrencias: %d\n", maiorocoline(line,col,mat,n));
    printf("\nColuna com mais Ocorrencias: %d\n", maiorococol(line,col,mat,n));

    if(diagprinc(line,mat,n)==1)
    {
        printf("\n O numero aparece na diagonal principal.");
    }
    if(diagsec(line,mat,n)==1)
    {
        printf("\n O numero aparece na diagonal secundária.");
    }

    return 0;
}
