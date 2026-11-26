#include <stdio.h>
#include <stdlib.h>

//Escreva uma função que receba como parâmetro uma matriz A contendo N linhas e
//N colunas, e um vetor B de tamanho N.A função deve retornar o ponteiro para um
//vetor C de tamanho N alocado dinamicamente, em que C é o produto da matriz A pelo
//vetor B

int *CraftandoVetor(int N, int A[][N], int B[]);

int main()
{
    int N;
    do
    {
        printf("Qual seria o valor de N: ");
        scanf("%d", &N);
        if(N <= 0) printf("Somente valores positivos\n");

    }while(N <= 0);
    
    int B[N];
    int A[N][N];

    for(int i = 0; i < N; i++)
    {
        for(int j = 0; j < N; j++)
        {
            printf("A[%d][%d]: ", i, j);
            scanf("%d", &A[i][j]);
        }
    }
    for(int i = 0; i < N; i++)
    {
        printf("B[%d]: ", i);
        scanf("%d", &B[i]);
    }

    int *C = CraftandoVetor(N, A, B);
    if(C == NULL)
    {
        free(C);
        printf("Valor NULL");
        return 1;
    }

    printf("Vetor C\n");
    for(int i = 0; i < N; i++)
    {
        printf("C[%d]: %d\n", i, C[i]);
    }

    free(C);
    return 0;
}
//Escreva uma função que receba como parâmetro uma matriz A contendo N linhas e
//N colunas, e um vetor B de tamanho NA função deve retornar o ponteiro para um
//vetor C de tamanho N alocado dinamicamente, em que C é o produto da matriz A pelo
//vetor B
int *CraftandoVetor(int N, int A[][N], int B[])
{
    int *C = calloc(N, sizeof(int));

    if(C == NULL) return NULL;

    for(int i = 0; i < N; i++)
    {
        for(int j = 0; j < N; j++)
        {
            C[i] += A[i][j] * B[i];
        }
    }

    return C;
}