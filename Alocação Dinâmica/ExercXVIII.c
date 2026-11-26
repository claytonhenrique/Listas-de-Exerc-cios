#include <stdio.h>
#include <stdlib.h>

//Escreva uma função que receba como parâmetro duas matrizes, A e B, e seus
//tamanhos. A função deve retornar o ponteiro para uma matriz C, em que C é o produto
//da multiplicação da matriz A pela matriz B. Se a multiplicação das matrizes não for
//possível, retorne um ponteiro nulo.

//int (*m)[colunas] = malloc(linhas * sizeof(*m)); -> inicia a matriz com lixo
//int (*m)[colunas] = calloc(linhas, sizeof(*m)); -> inicia a matriz zerada

int* ProducaoMatriz(int linha, int coluna, int m[][coluna], int linha2, int coluna2, int p[][coluna2]);

int main()
{
    int linha, coluna;
    int linha2 , coluna2;

    printf("Qual seria o tamanho da coluna da matriz A: ");
    scanf("%d", &linha);

    printf("Qual seria o tamanho da linha da matriz A: ");
    scanf("%d", &coluna);

    printf("Qual seria o tamanho da coluna da matriz B: ");
    scanf("%d", &linha2);

    printf("Qual seria o tamanho da linha da matriz B: ");
    scanf("%d", &coluna2);

    int (*m)[linha] = malloc(coluna * sizeof(*m));
    int (*p)[linha2] = malloc(coluna2 * sizeof(*p));

    int (*C)[coluna2] = (int (*)[coluna2]) ProducaoMatriz(linha, coluna, m, linha2, coluna2, p);

    if(C == NULL){ printf("Matriz imcopativeis ou erro na alocacao\n"); return 1;}
    


    return 0;
}
int* ProducaoMatriz(int linha, int coluna, int m[][coluna], int linha2, int coluna2, int p[][coluna2])
{
    if(coluna != linha2){return NULL;}
    int (*C)[coluna2] = calloc(linha, sizeof(*C));

    if(C == NULL){return NULL;}

    

    for(int i = 0; i < linha; i++)
    {
        for(int j = 0; j < coluna2; j++)
        {
            for(int k = 0; k < coluna; k++)
            {
                C[i][j] += m[i][k] * p[k][j];
            }
        }
    }

    return (int*) C;
}