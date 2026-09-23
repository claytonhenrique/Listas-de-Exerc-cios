#include <stdio.h>

int *retornar(int *vetor, int tamanho, int x);

int main ()
{
    int vetor[100];
    int tam;
    int x;

    printf("Qual seria o tamanho do vetor: ");
    scanf("%d", &tam);

    for(int i = 0; i < tam; i++)
    {
        printf("Valores: ");
        scanf("%d", &vetor[i]);
    }

    printf("Qual o valor que deve ser encontrado no vetor: ");
    scanf("%d", &x);

    retornar(vetor, tam, x);
    
    printf("Endereço : %p\n", (void*)retornar);
  
    return 0; 
    

}

int *retornar(int *vetor, int tamanho, int x)
{
    int *fim = tamanho + vetor;

    while(vetor < fim)
    {
        if(*vetor == x)
        {
            return vetor;
        }
        else
        {
            return NULL;
        }
    }
}
