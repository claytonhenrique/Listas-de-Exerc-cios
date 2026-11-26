#include <stdlib.h>
#include <stdio.h>

int *AlocarDinamicamente(int N, int num);

int main()
{

    int N;
    int valor;
    
    printf("Qual seria o valor de N: ");
    scanf("%d", &N);

    printf("Qual seria o valor a ser preenchido: ");
    scanf("%d", &valor);


    int *resultado = AlocarDinamicamente(N, valor);

    if(resultado == NULL)
    {
        printf("NULL");
        return 1;
    }

    for(int i = 0; i < N; i++)
    {
        printf("Vetor[%d]: %d\n", i, resultado[i]);
    }
    free(resultado);
    return 0;

}

int *AlocarDinamicamente(int N, int num)
{

    if(N <= 0) return NULL;

    int *valor;

    valor = calloc(N, sizeof(int));
    if(valor == NULL) return NULL;

    for(int i = 0; i < N; i++)
    {
        valor[i] = num;
    }

    return valor;

}