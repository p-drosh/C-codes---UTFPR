void gerarintde0alim(int vetor[], int tam, int lim)
{
    int i, j;
    srand(time(NULL));

    for(i=0; i<tam; i++){
        vetor[i] = (rand() % lim)+1;
    }
}
void mostrarint(int vetor[],int tam){

    int i;

    for(i=0; i<tam; i++){

        printf("%d ", vetor[i]);
    }
}
