#include <stdio.h>
#include <stdlib.h>
#include <time.h>

void gerarelsemrpt(int vet[], int limi, int tam)
{
    int i,j;
    srand(time(NULL));

    for(i=0;i<tam;i++)
    {
        vet[i] = rand () % (limi + 1);

        for(j=0;j<i; j++)
        {
            if(vet[i] == vet[j])
            {
                i--;
                break;
            }
        }
    }
}

int primoounao(int num)
{
    int i, j;
    int contdiv;


        contdiv=0;
        for(j=1;j<=num;j++)
        {
            if(num %j == 0)
            {
                contdiv++;
            }

        }
        if(contdiv ==2)
            {
                return 0;
            }
        else
            {
                return 1;
            }
            contdiv = 0;

}

int main(void)
{
    char rpt;
    do{

        int vet[10];
        int tam = 10, limi = 50;
        int i, j;


        gerarelsemrpt(vet, limi, tam);

        printf("\n === VETOR ===\n");
        for(i=0;i<tam;i++)
        {
            printf(" %d\t", vet[i]);
        }
        printf("\n");


        int line = 10, col = 3;
        int mat[line][col];
        int cprimo = 0, sprimo = 0;
        float media;

        for(i=0;i<line;i++)
        {
            mat[i][0] =i;
            mat[i][1] =vet[i];
            mat[i][2] = primoounao(vet[i]);

            if(mat[i][2] == 0)
            {
                cprimo++;
                sprimo += vet[i];
            }
        }

        printf("\n === MATRIZ ===\n");
        printf("Indice:\tNumero\tPrimo(1=n/0=s)\n");

        for(i=0;i<line;i++){
            for(j=0;j<col;j++)
            {
                printf(" %d\t", mat[i][j]);
            }
            printf("\n");
        }

        if(cprimo > 0){
            media = (float)sprimo/cprimo;
            printf(" Media dos primos: %.2f\n", media);
        }
        else{
            printf(" Não ha numeros primos.");
        }
        printf(" Deseja repetir a operação?(S/s)");
        scanf(" %c", &rpt);

    }while(rpt == 'S' || rpt == 's');
}
