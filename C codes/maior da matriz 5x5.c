#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int parcontar(int line, int col, int mat[line][col])
{
  int i, j;

int cpar=0;
  for(i=0;i<line;i++)
    {
        for(j=0;j<col;j++)
        {
            if(mat[i][j] %2==0)
                {
                    cpar++;
                }
                }

    }
    return cpar;
}
int maiormat(int line, int col, int mat[line][col])
{
  int i, j;
  int maior =-1, maiorline = 0;

  for(i=0;i<line;i++)
    {
        int total=0;
        for(j=0;j<col;j++)
        {
            total += mat[i][j];
        }
        if(total>maior)
        {
            maior = total;
            maiorline = i;
        }
    }
    return maiorline;
}

int grtmat(int line, int col, int mat[line][col])
{
  int i, j;
  int grtel = -1;

  for(i=0;i<line;i++)
    {
        for(j=0;j<col;j++)
        {
            if(mat[i][j] > grtel)
            {
                grtel = mat[i][j];
            }
        }
    }
    return grtel;
}

int totalmat(int line, int col, int mat[line][col])
{
  int i, j;
  int total = 0;

  for(i=0;i<line;i++)
    {
        for(j=0;j<col;j++)
        {
            total+= mat[i][j];
        }
    }
    return total;
}

void randomico(int line, int col, int mat[line][col], int limi)
{
    int i,j;

    for(i=0;i<line;i++)
    {
        for(j=0;j<col;j++)
        {
            mat[i][j] = rand() % (limi +1);
        }
    }
}


int main(void)
{
    srand(time(NULL));
    int i, j;
    int line = 5, col =5;
    int mat[line][col];
    int limi;

    printf(" Escreva o limite da geração: ");
    scanf("%d", &limi);

    randomico(line, col, mat, limi);

    for(i=0;i<line;i++)
    {
        for(j=0;j<col;j++)
        {
            printf("%d\t", mat[i][j]);
        }
        printf("\n");
    }

    printf("\n Maior elemento da matriz:  %d", grtmat(line, col, mat));
    printf("\n Total:  %d", totalmat(line, col, mat));
    printf("\n Maior linha:  %d", maiormat(line, col, mat));
    printf("\nQuantidade de Pares:  %d", parcontar(line, col, mat));




    return 0;
}
