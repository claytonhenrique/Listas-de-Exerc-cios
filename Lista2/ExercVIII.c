#include <stdio.h>

void preencher(int *ponteiro, int valor, int tamanho);

int main()
{
    int tam;
    int n;
    int vetor[100];

        printf("Qual seria o tamanho: ");
        scanf("%d", &tam);
        
        printf("QUal seria o valor para preencher: ");
        scanf("%d", &n);

        preencher(vetor, n, tam);

        for(int i = 0; i < tam; i++)
        {
            printf("v[%d] = %d\n", i, vetor[i]);
        }

        return 0;

}

void preencher(int *ponteiro, int valor, int tamanho)
{
    int *fim = ponteiro + tamanho;

    while(ponteiro < fim)
    {
        *ponteiro = valor;

        ponteiro++;
    }
}
