#include <stdio.h>

void calcular_esfera(float raio, float pi, float *area, float *volume);

int main()
{
    float raio;
    float a, v;
    float pi;


    printf("Qual seria o valor do raio: ");
    scanf("%f", &raio);

    printf("Valor de PI: ");
    scanf("%f", &pi);

    calcular_esfera(raio, pi, &a, &v);

    
        printf("Area: %.2f\n", a);
        printf("Volume: %.2f", v);

}

void  calcular_esfera(float raio, float pi, float *area, float *volume)
{

    *area = (4 * pi * (raio * raio));
    *volume = ((4/3) * pi * (raio * raio * raio));

}
