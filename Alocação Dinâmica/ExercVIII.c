#include <stdio.h>
#include <stdlib.h>

int* AlocarDinamicamente(int valor);

int main()
{
    int valor;
    int *ponteiro;

    printf("O valor do vetor: ");
    scanf("%d", &valor);

    
    ponteiro = AlocarDinamicamente(valor);

    if(ponteiro == NULL)
    {
        printf("O ponteiro é NULL");
        free(ponteiro);
        return 0;
    }

    for(int i = 0; i < valor; i++)
    {
        printf("Vetor[%d]\n", ponteiro[i]);
    }

    return 0;
}

int* AlocarDinamicamente(int valor)
{
    int *prt;

    if(valor <= 0)
    {

        return NULL;
    }

    prt = calloc(valor, sizeof(int));

    if(prt == NULL)
    {
        return NULL;
    }

    for(int i = 0; i < valor; i++)
    {
        prt[i] = i;
    }

    return prt;

}