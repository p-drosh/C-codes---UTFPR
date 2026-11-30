#include <stdlib.h>
#include <stdio.h>

void mostrarvet(int vet[], int tam)
{
    int i;
    for(i=0;i<tam;i++)
    {
        printf(" %d", vet[i]);
    }
    printf("\n");
}

void mostrarmat(int line, int mat[line][2])
{
    int i;

    for(i=0; i< line;i++)
    {
        printf("%d\t%d\n", mat[i][0], mat[i][1]);
    }
}

void ordevet(int vet[], int tam)
{
    int i, j;
    int aux;

    for(j= tam -1; j>0;j--){
        for(i=0; i<j;i++)
        {
            if(vet[i] > vet[i+1]){
            aux = vet[i];
            vet[i] = vet[i+1];
            vet[i+1] = aux;
            }
        }
    }
}

int main(void)
{
    char str[100];
    int vet[100];
    int tam = 0;
    int i = 0, j;

    printf(" Escreva uma frase: ");
    fgets(str, 100, stdin);

    while(str[i] != '\n' && str[i] != '\0')
    {
        vet[tam] = (int)str[i];
        tam++;
        i++;
    }

    printf(" \tVALORES ASCII:\n");
    mostrarvet(vet, tam);

    ordevet(vet, tam);
    printf(" \tVALORES ASCII ORDENADOS:\n");
    mostrarvet(vet, tam);

    int qtdpar = 0, qtdimpar = 0;

    for(i=0;i<tam;i++)
    {
        if(i==0 || vet[i] != vet[i-1]){
            if(vet[i] % 2 ==0)
            {
                qtdpar++;
            }
            else{
                qtdimpar++;
            }
        }
    }
    printf("\nNumeros de pares(sem repetir): %d", qtdpar);
    printf("\nNumeros de impares(sem repetir): %d\n", qtdimpar);

    int vPares[qtdpar], vImpares[qtdimpar];
    int tampar =0, tamimpar = 0;

    for(i=0;i<tam;i++)
    {
        if(i==0 || vet[i] != vet[i-1])
        {
            if(vet[i] %2 ==0)
            {
                vPares[tampar] = vet[i];
                tampar++;
            }
            else
            {
                vImpares[tamimpar] = vet[i];
                tamimpar++;
            }
        }
    }

    printf("\tPARES:\n");
    mostrarvet(vPares, qtdpar);

    printf("\t IMPARES:\n");
    mostrarvet(vImpares, qtdimpar);

    int mPares[qtdpar][2], mImpares[qtdimpar][2];
    int cnt;

    for(i=0;i<qtdpar;i++)
    {
        mPares[i][0] = vPares[i];
        cnt = 0;
        for(j=0;j < tam;j++)
        {
            if(vet[j] == mPares[i][0])
            {
                cnt++;
            }
        }
        mPares[i][1] = cnt;
            }

     for(i=0;i<qtdimpar;i++)
     {
         mImpares[i][0] = vImpares[i];
         cnt=0;
         for(j=0;j<tam;j++)
         {
            if(vet[j] == mImpares[i][0])
            {
                cnt++;
            }
         }
         mImpares[i][1] = cnt;
     }

     printf("\tMATRIZ DE PARES:\n");
     printf("Num:\tOcorrencias:\n");
     mostrarmat(qtdpar, mPares);

     printf("\tMATRIZ DE IMPARES:\n");
     printf("Num:\tOcorrencias:\n");
     mostrarmat(qtdimpar, mImpares);

    return 0;
}
