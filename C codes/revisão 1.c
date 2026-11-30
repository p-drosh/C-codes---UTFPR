#include <stdio.h>

int pelovet( int vetor[], int tam, int val)
{
    int i, cont = 0;

    for(i=0; i<tam; i++){
        if(vetor[i] == val){
            cont++;
        }
    }
    return (cont);
}
void ordvet(int vetor[], int tam){
    int aux, i, j;

    for(j =tam -1; j>0;j--){
        for(i=0; i<j; i++){
            if(vetor[i]> vetor[i+1]){
                aux = vetor[i];
                vetor[i] = vetor[i+1];
                vetor[i+1] = aux;
            }

        }
    }
}
int main(void)
{
    char str[100];
    int j = 0, i = 0, vet[50] = {0};
    int cesp = 0;

    printf(" Escreva uma frase: ");
    fgets(str, 100, stdin);

    while(str[i] != '\n' && str[i] != '\0'){
        if(str[i] == ' '){
            cesp++;
        }
        else{
            if(cesp>0){
                vet[j] = cesp;
                j++;
                cesp = 0;
            }
        }
        i++;
    }

    if(cesp>0)
    {
        vet[j] = cesp;
        j++;
    }
    printf("\n=== VETOR ===\n");
    for(i=0; i<j;i++){
        printf(" %d ", vet[i]);
    }

    ordvet(vet, j);
    printf("\n=== VETOR ORDENADO===\n");
    for(i=0; i<j;i++){
        printf(" %d ", vet[i]);
    }

    cesp=0;

    for(i=0; i<j;i++)
    {
        if(i==0 || vet[i]!= vet[i-1])
        {
         cesp++;
        }
    }

    int matriz[cesp][2], k = 0;


    printf("\n===MATRIZ===\n");
    for(i=0; i<j;i++)
    {
        if(i==0 || vet[i]!= vet[i-1])
        {
         matriz[k][0] = vet[i];
         printf("%d ", matriz[k][0]);
         matriz[k][1] = pelovet(vet, j, matriz[k][0]);
         printf("%d\n", matriz[k][1]);
         k++;
        }
    }

    return 0;
}
