#include <stdio.h>
#include <stdlib.h>

int main()
{
    int tamanho;

    printf("Qual seria o tamanho: ");
    scanf("%d", &tamanho);

    int *vetor;

    vetor = calloc(tamanho, sizeof(int));

    if(vetor == NULL)
    {
        printf("Erro na alocação!");
        return 1;
    }

    printf("Vetor concretizado\n");
    for(int i = 0; i < tamanho; i++)
    {
        printf("Valores: ");
        scanf("%d", &vetor[i]);
    }

    printf("Valores descritos\n");
    for(int i = 0; i < tamanho; i++)
    {
        printf("vetor[%d]: %d\n", i, vetor[i]);
    }

    free(vetor);
    return 0;
}