#include <stdio.h>

float formula(float valorraio)
{
    float resultado = 0;

    resultado = ((4 / 3) * 3.14) * (valorraio * valorraio * valorraio);
    return resultado;
}

int main()
{
    float raio = 0;
    float resultado;

    printf("Qual seria o raio: ");
    scanf("%f", &raio);
    
    resultado = formula(raio);

    printf("O volume da esfera eh: %.2f", resultado);

    return 0;

}
