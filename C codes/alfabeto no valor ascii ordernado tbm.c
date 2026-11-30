#include <stdio.h>

void mostvet(int vet[], int tam)
{
    int i;
    for(i=0;i<tam;i++)
    {
        printf("%d\t", vet[i]);
    }
    printf("\n");
}

void inttochar(int vet[], char str[], int tam)
{
    int i;

    for(i=0;i<tam;i++)
    {
        str[i] = (char)vet[i];
    }
    str[tam] = '\0';
}
void ordiveti(int vet[], int tam)
{
    int i, j;
    int aux;

    for(j= tam-1; j>0;j--)
    {
        for(i=0;i<j;i++)
        {
            if(vet[i]> vet[i+1]){
            aux= vet[i];
            vet[i] = vet[i+1];
            vet[i+1] = aux;
            }
        }
    }
}

int main(void)
{
    char rpt;
    int vzs = 0;
    do{

    vzs++;
    char str[100], str2[100];
    int vet[100];
    int tam=0;
    int i=0;

    printf(" Escreva uma string: ");
    setbuf(stdin, NULL);
    fgets(str, 100, stdin);
    printf("String %d: %s",vzs, str);

    while(str[i] != '\n' && str[i] != '\0')
    {
        if((str[i] >= 'a' && str[i] <='z') || (str[i] >= 'A' && str[i] <='Z'))
        {
            vet[tam] = (int)str[i];
            tam++;
        }
        i++;
    }
    printf("\n ===ALFABETO===\n");
    mostvet(vet, tam);
    ordiveti(vet, tam);
    printf("\n ===ALFABETO ORDENADO===\n");
    mostvet(vet, tam);
    inttochar(vet, str2, tam);
    printf("String Ordenada: %s", str2);

    printf("\n Desejas repetir?(s/S)");
    scanf(" %c", &rpt);
    }while(rpt == 'S' || rpt == 's');
    return 0;
}
