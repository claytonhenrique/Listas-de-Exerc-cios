#include <stdio.h>
#include <stdlib.h>

int main()
{
    int valor;

    do
    {
        printf("Qual o valor: ");
        scanf("%d", &valor);

    }while(valor <= 0);

    int *vetor;

    vetor = calloc(valor, sizeof(int));

    if(vetor == NULL)
    {
        printf("Vetor não alocado!");
        return 1;
    }

    for(int i = 0; i < valor; i++)
    {
        do
        {
            printf("Valores somente maiores ou iguais a 2\n");
            printf("Quais seriam os valores: ");
            scanf("%d", &vetor[i]);

        }while(vetor[i] <= 2);
    }

    for(int i = 0; i < valor; i++)
    {
        printf("vetor[%d]: %d\n", i + 1, vetor[i]);
    }

    free(vetor);
    return 0;
}