#include <stdio.h>

int contador(int cont);

int main()
{

    int num;
    int N;

    printf("Numero: ");
    scanf("%d", &num);

    N = contador(num);

    printf("Somatorio: %d", N);

    return 0;
}

int contador(int cont)
{
    int n;
    int soma = 0;
    int i;

    for(i = 1; i <= cont; i++)
    {
        

        soma = soma + i;
    }

    return soma;
}
