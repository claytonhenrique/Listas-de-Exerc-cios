#include <stdio.h>
#include <stdlib.h>

float MediaArit(float numeros);

int main()
{

    float valor;
    float num;

    printf("Quais seriam os valores dos numeros: ");
    scanf("%f", &num);

     valor = MediaArit(num);

     printf("Media geral: %.2f", valor);

    return 0;
}

float MediaArit(float numeros)
{
    float soma = 0;
    float media;
    int cont = 0;

    do
    {

        printf("Quais seriam os valores dos numeros: ");
        scanf("%f", &numeros);

        soma += numeros;
        cont++;

    }while(numeros != 0);

    media = (float)soma / cont;

    return media;
}
