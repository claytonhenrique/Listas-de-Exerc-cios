#include <stdio.h>
#include <stdlib.h>

int VerificarMatriz(int valor, int linhas, int colunas, int matriz[][colunas]);

int main()
{
    int linhas, colunas, valor;

    printf("Qual seria o tamanho das linhas: ");
    scanf("%d", &linhas);

    printf("Qual seria o tamanho das colunas: ");
    scanf("%d", &colunas);

    int (*m)[colunas] = malloc(linhas * sizeof(*m));

    for(int i = 0;  i < linhas; i++)
    {
        for(int j = 0; j < colunas; j++)
        {
            printf("M[%d][%d]: \n", i, j);
            scanf("%d", &m[i][j]);
        }
    }

    printf("Qual valor gostaria de verificar na matriz: ");
    scanf("%d", &valor);

    int retorno = VerificarMatriz(valor, linhas, colunas, m);

    if(retorno == 1)
    {
        printf("Valor encontrado");
    }
    else
    {
        printf("Valor não encontrado");
    }
    free(m);
    return 0;
}

int VerificarMatriz(int valor, int linhas, int colunas, int matriz[][colunas])
{
    int retorno = 0;

    for(int i = 0; i < linhas; i++)
    {
        for(int j = 0; j < colunas; j++)
        {
            if(valor == matriz[i][j])
            {
                retorno = 1;
            }
        }
    }

    return retorno;
}