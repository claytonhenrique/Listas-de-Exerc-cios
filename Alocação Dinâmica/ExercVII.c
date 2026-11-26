#include <stdio.h>
#include <stdlib.h>

int* PreencherVetor(int valores, int tamanho);

int main()
{
    int valores, tamanho;
    int *prt;
    printf("Qual seria o valor: ");
    scanf("%d", &valores);

    //printf("Qual seria o tamanho desejado: ");
    //scanf("%d", &tamanho);

    prt = PreencherVetor(valores, tamanho); 
    valores = valores - 1;

    printf("Valor do vetor\n");
    for(int i = 0; i < valores; i++)
    {
        printf("Vetor[%d]: %d\n", i, prt[i]);
    }

    free(prt);
    return 0;
}

int* PreencherVetor(int valores, int tamanho)
{
    int *prt;

    prt = calloc(tamanho, sizeof(int));
    if(prt == NULL)
    {
        free(prt);
    }

    valores = valores - 1;

    for(int i = 0; i < valores; i++)
    {
        prt[i] = i;
    }
    
    return prt;
}