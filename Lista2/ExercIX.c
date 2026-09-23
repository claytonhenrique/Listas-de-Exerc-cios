#include <stdio.h>

void imprimir(int *ponteiro, int tamanho);

int main()
{
    int v[100];
    int tam;

    printf("Qual seria o tamanho(max 100): ");
    scanf("%d", &tam);

    for(int i = 0; i < tam; i++)
    {
        printf("Valores: ");
        scanf("%d", &v[i]);
    }

    imprimir(v, tam);

    return 0;

}

void imprimir(int *ponteiro, int tamanho)
{
    int *fim = ponteiro + tamanho;
        while(ponteiro < fim)
        {
            printf("Imprimindo : %d\n", *ponteiro);
            
            ponteiro++;
        }

}
