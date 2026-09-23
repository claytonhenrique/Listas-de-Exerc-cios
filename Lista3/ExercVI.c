#include <stdio.h>


int* busca_subvetor(int *vetor, int tam_v, int *sub, int tam_s);

int main()
{

    int tv, ts;

    int vetor[100];
    int sub[100];

    int *ptr;


    printf("Qual seria o tamanho do vetor: ");
    scanf("%d", &tv);

    printf("Qual seria o tamamnho do subvetor: ");
    scanf("%d", &ts);

    if(tv <= 0 || ts <= 0)
    {
        printf("Tamanhos indefenidos");
    }
    else
    {
        for(int i = 0; i < tv; i++)
        {
            printf("v[%d]: ", i);
            scanf("%d", &vetor[i]);
        }
        for(int i = 0; i < ts; i++)
        {
            printf("sub[%d] ", i);
            scanf("%d", &sub[i]);
        }
    }

    ptr = busca_subvetor(vetor, tv, sub, ts);


    if( ptr == NULL)
    {
        printf("Os vetores não andam entre si");
    }
    else
    {
        
        for(int i = 0; i < ts; i++)
        {
            printf("Valores encontrados nos vetores: %d ", ptr[i]);
        }
    }
    


    return 0;
}

int* busca_subvetor(int *vetor, int tam_v, int *sub, int tam_s)
{
    
    int *cvetor;
    int *csub;
    int *ptr;
    int encontrou;

    if(tam_s > tam_v)
    {
        return NULL;
    }
    else
    {
    
        int *fim = vetor + tam_v;


        for(; vetor < fim; vetor++)
        {

            if(*vetor == *sub)
            {
                ptr = vetor;
                cvetor = vetor;
                csub = sub;

                encontrou = true;

                

                for(int i = 0; i < tam_s; i++)
                {
                    if(*cvetor != *csub)
                    {
                        encontrou = false;
                        break;
                    }
                    else
                    {
                        cvetor++;
                        csub++;
                    }
                }

                if(encontrou == true)
                {
                    return ptr;
                }

                else if(encontrou == false)
                {
                    return NULL;
                }
            }

        }

    }

}
