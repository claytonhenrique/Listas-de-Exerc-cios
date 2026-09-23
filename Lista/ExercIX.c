#include <stdio.h>

float DescobrirOValor(float valor);

int main()
{
    float valores;

    printf("Qual seria o valor: ");
    scanf("%f", &valores);

    float S = DescobrirOValor(valores);

    printf("Valor: %.2f", S);

    return 0;

}

float DescobrirOValor(float valor)
{
    
    float K;
    float soma = 1;
    float fatorial = 1;

    for(int i = 1; i <= valor; i++)
    {
        fatorial = fatorial * i;

        K = 1 / fatorial;

        soma += K;
    }

    return soma;

}
