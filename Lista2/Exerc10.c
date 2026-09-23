#include <stdio.h>

int main()
{

    int a, *b, **c, ***d;
    int valor;

    printf("Valor de A: ");
    scanf("%d", &a);

    

    b = &a;
    
    valor = *b * 2;

    printf("Valor de B: %d\n", valor);

    c = &b;

    valor = **c * 3;

    printf("Valor de C: %d\n", valor);

    d = &c;

    valor = ***d * 4;

    printf("Valor de D: %d", valor);


    return 0;

}
