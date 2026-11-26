#include <stdio.h>
#include <stdlib.h>

int main()
{

    printf("Tamanho dos valores das variáveis\n");
    printf("Int: %zu Bytes\n", sizeof(int));
    printf("Char: %zu Bytes\n", sizeof(char));
    printf("Float: %zu Bytes\n", sizeof(float));
    printf("Double: %zu Bytes\n", sizeof(double));
    
    return 0;
}