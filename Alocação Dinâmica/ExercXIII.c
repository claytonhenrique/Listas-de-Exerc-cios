#include <stdlib.h>
#include <stdio.h>

int **Matriz(int N);

int main()
{
    int N;

    printf("Qual seria o valor de N: ");
    scanf("%d", &N);

    int **valor = Matriz(N);
    if(valor == NULL)
    {
        printf("NULL");
        return 1;
    }

    for(int i = 0; i < N; i++)
    {
        for(int j = 0; j < N; j++)
        {
            printf("%3d", valor[i][j]);
        }
        printf("\n");
    }
    for(int i = 0; i < N; i++)
    {
        free(valor[i]);
    }
    free(valor);
    return 0;
}

int **Matriz(int N)
{
    if(N <= 0) return NULL;

    int **m;
    m = calloc(N, sizeof(int *));

    if(m == NULL) return NULL;
  
    for(int i = 0; i < N; i++)
    {
        m[i] = calloc(N, sizeof(int));
        if(m[i] == NULL)
        {
            for(int j = 0; j < i; j++)
            {
                free(m[j]);
            }
            free(m);
            return NULL;
        }
    }
    for(int i = 0; i < N; i++)
    {
        for(int j = 0; j < N; j++)
        {
            if(i == j)
            {
                m[i][j] = 0; // Mudança de valor da diagonal
            }
            else
            {
                m[i][j] = 2; // Restante

            }
        }
    }

    for(int j = 0; j < N; j++) // Aqwui trocaria a primeira linha
    {
        m[0][j] = 1;
    }

    for(int j = 0; j < N; j++) // Aqui a ultima
    {
        m[N - 1][j] = -1;
    }

    return m;
}