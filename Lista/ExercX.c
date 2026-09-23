#include <stdio.h>

float operar(char sim, float valor1, float valor2);

int main()
{

    float v1, v2, P;

    char sim;
    

    printf("Qual seria o valor 1: ");
    scanf("%f", &v1);

    printf("Qual seria o valor 2: ");
    scanf("%f", &v2);

    printf("/ - Divisao, + - soma, '-' - subtracao, * - multiplicacao\n");
    printf("Qual seria o simbolo escolhido: "); 
    scanf(" %c", &sim);

    if(sim == '/' || sim == '+' || sim == '-' || sim == '*')
    {
        P = operar(sim, v1, v2);
    }
    else
    {
        printf("Simbolo errado\n");
        return 1;
    }

    printf("Valor da operação: %.2f", P);


    return 0;
    
}

float operar(char sim, float valor1, float valor2)
{
    
    float f;

    if(sim == '/')
    {
        f = valor1 / valor2;

        return f;
    }
    if(sim == '*')
    {
        f = valor2 * valor1;
        return f;
    }
    if(sim == '+')
    {
        f = valor1 + valor2;
        return f;
    }
    if(sim == '-')
    {
        f = valor1 - valor2;
        return f;
    }

}
