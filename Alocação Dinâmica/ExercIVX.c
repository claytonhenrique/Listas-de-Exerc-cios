#include <stdlib.h>
#include <stdio.h>


int *CraftandoVetor(int *A, int *B, int N);

int main()
{
    int N;
    int *A;
    int *B;
    do
    {
        printf("Qual seria o valor N: ");
        scanf("%d", &N);

    }while(N <= 0);

    A = calloc(N, sizeof(int));
    B = calloc(N, sizeof(int));

    if(A == NULL || B == NULL)
    {
        free(A);
        free(B);
        printf("NULL");
        return 1;
    }
    for(int i = 0; i < N; i++)
    {
        printf("Qual seria o valor A[i]: ");
        scanf("%d", &A[i]);

        printf("Qual seria o valor B[i]: ");
        scanf("%d", &B[i]);
    }

    int *C = CraftandoVetor(A, B, N);
    
    if(C == NULL)
    {
        free(C);
        free(A);
        free(B);
        printf("NULL");
        return 1;
    }

    for(int i = 0; i < N; i++)
    {
        printf("C[%d]: %d\n", i, C[i]);
    }

    free(A);
    free(B);
    free(C);

    return 0;
}

//Escreva uma função que receba como parâmetro dois vetores, A e B, de tamanho N cada.
int *CraftandoVetor(int *A, int *B, int N)
{
    //A função deve retornar o ponteiro para um vetor C de tamanho N alocado dinamicamente, 
    // em que C[i] = A[i] + B[i]

    int *C = calloc(N, sizeof(int));

    if(C == NULL) return NULL;

    for(int i = 0; i < N; i++)
    {
        C[i] = A[i] + B[i];
    }
    
    return C;

}