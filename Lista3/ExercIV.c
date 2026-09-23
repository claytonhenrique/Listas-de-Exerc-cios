#include <stdio.h>

void inverter_vetor(int *vetor, int tam);

void imprimir_vetor(int *vetor, int tam);

int main()
{
    int v[] = {1, 2, 3, 4, 5};
    int tamanho = 5;
    
    printf("Antes\n");
    imprimir_vetor(v, tamanho);

    inverter_vetor(v, tamanho);

    printf("Depois\n");
    imprimir_vetor(v, tamanho);

    return 0;


}

void inverter_vetor(int *vetor, int tam)
{

    int *inicio = vetor;
    int *fim = vetor + tam - 1;
    int aux;

    while(inicio < fim)
    {
        aux = *inicio;
        *inicio = *fim;
        *fim = aux;

        inicio++;
        fim--;
    }

}

void imprimir_vetor(int *vetor, int tam)
{
    for(int i = 0; i < 5; i++)
    {
        printf("%d", vetor[i]);
    }
    printf("\n");
}
