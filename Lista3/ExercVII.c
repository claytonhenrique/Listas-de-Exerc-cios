#include <stdio.h>

void swap(int *a, int *b);

void bubble(int *vetor; int tamanho);


int main()
{

    int *p1;
    int *p2;

    int vetor[100];
    int tamanho;

    printf("Qual seria o tamanho do vetor: ")
    scanf("%d", &tamanho);

    if(tamanho <= 0;)
    {
        printf("Valores indefenidos no tamanho");
    }
    else
    {

        for(int i = 0; i < tamanho; i++)
        {
            printf("vetor[%d]", i);
            scanf("%d", &vetor[i]);
        }

    }

    
    return 0;
}

void swap(int *a, int *b)
{
    int aux;

    aux = *a;
    *a = *b;
    *b = aux;
}

void bubble(int *vetor, int tamanho)
{
    int i, j;
    int trocou = 1;

    for(int i = 0; i < tamanho - 1; i++)
    {
        for(int j = 0; j < tamanho - 1 - i; j++)
        {
            if(*(vetor + j) > *(vetor + j + 1))
            {
                swap(*(vetor + j), *(vetor + j + 1));
            }
        }
    }
}
