#include <stdio.h>
#include "primos.h"

int main(void)
{

    int num, i;
    char alt, qst;

    do
    {
        printf(" O que o usuário deseja fazer? \n");
        printf(" A) Verificar se o numero eh primo.\n B) Exibir os numeros primos de 1 a 100.\n C) Media dos numeros primos entre 100 e 200 ");
        scanf(" %c", &alt);

        switch(alt)
        {
        case 'A':
        case 'a':


            do
            {
                printf(" Insira um numero:");
                scanf("%d", &num);

                if(num<0)
                {
                    printf(" Invalido. Numero positivo por favor.");
                }
            }
            while(num<0);

            if(valprimos(num) ==0)
            {
                printf("%d eh um numero primo", num);
            }
            else
            {
                printf("%d não eh um numero primo", num);

            }
            break;

        case 'b':
        case 'B':

            printf(" Numeros primos positivos de 1 a 100: \n");

            for(i=1; i<=100; i++)
            {
                if(valprimos(i) ==0)
                {
                    printf("%d ", i);
                }
            }
            printf("\n");
            break;

        case 'c':
        case 'C':

            int somapri = 0, cpri =0;
            printf(" Média dos numeros primos positivos de 100 a 200: ");

            for(i=100; i<=200; i++)
            {
                if(valprimos(i) ==0)
                {
                    somapri += i;
                    cpri++;
                }
            }
            printf("\n %.2f", ((float)somapri)/cpri);


        }
        setbuf(stdin, NULL);
        printf("\nDesejas repetir a operaçao? ");
        scanf("%c",&qst);
    }
    while(qst == 'S' || qst == 's');
    return 0;
}
