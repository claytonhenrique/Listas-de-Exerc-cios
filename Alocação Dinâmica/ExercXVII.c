#include <stdio.h>
#include <stdlib.h>

//Escreva uma função que receba como parâmetro uma matriz A contendo N linhas e
//N colunas. A função deve retornar o ponteiro para um vetor B de tamanho N alocado
//dinamicamente, em que cada posição de B é a soma dos números daquela coluna da
//matriz.

int *SomandoMatriz(int N, int A[][N]);

int main()
{
    int N = 0;

    do{
        printf("Qual seria o valor de N: ");
        scanf("%d", &N);

        if(N <= 0) printf("O valor deve ser maior que 0\n");

    }while(N <= 0);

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
        for(int j = 0; j < N; j++)
        {
            printf("%3d", A[i][j]);
           
        }
        printf("\n");
    }

    int *B = SomandoMatriz(N, A);
    if(B == NULL) {printf("Retorno NULL"); return 1;}

    printf("O vetor B\n");
    for(int i = 0; i < N; i++)
    {
        printf("B[%d]: %d\n", i, B[i]);
    }

    free(B);
    return 0;
}

int *SomandoMatriz(int N, int A[][N])
{

    int *B = calloc(N, sizeof(int));
    if(B == NULL) return NULL;



    for(int j = 0; j < N; j++)
    {
        for(int i = 0; i < N; i++)
        {
            B[j] += A[i][j];
        }
    }

    return B;
}