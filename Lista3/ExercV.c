#include <stdio.h>
#include <string.h>



void Extrair_estatisticas(float *ptr, int tamanho, float *max, float *min, float *media);


int main()
{
    float v[100];
    int tam;
    float max;
    float min;
    float media;

    

    printf("Qual seria o tamanho do vetor: ");
    scanf("%d", &tam);
    
    for(int i = 0; i < tam; i++)
    {
        printf("V[%d]: ", i);
        scanf("%f", &v[i]);
    }


    Extrair_estatisticas(v, tam, &max, &min, &media);

    printf("Valor max: %.2f, valor min: %.2f e media dos vetores: %.2f", max, min, media);

    return 0;
}

void Extrair_estatisticas(float *ptr, int tamanho, float *max, float *min, float *media)
{

    
    *max = *ptr;
    *min = *ptr;

    float soma;

    float *fim = tamanho + ptr;

    for(; ptr < fim; ptr++)
    {

        soma += *ptr;

        if(*max < *ptr)
        {
            *max = *ptr;
        }
        if(*min > *ptr)
        {
            *min = *ptr;
        }
    }
    
    *media = (float)soma / tamanho;

    


}
