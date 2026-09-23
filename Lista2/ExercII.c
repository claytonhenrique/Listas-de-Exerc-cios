#include <stdio.h>

int main()
{

    int n1;
    int n2;

    int *prtr;
    int *prtr1;

    int *maior = 0;

    printf("Qual seria o valor do numero 1: ");
    scanf("%d", &n1);

    printf("QUal seria o valor do numero 2: ");
    scanf("%d", &n2);

    prtr = &n1;
    prtr1 = &n2;



    if(prtr > maior)
    {
        maior = prtr;
    }
    if(prtr1 > maior)
    {
        maior = prtr1;
    }

    printf("O maior endereço %p e o valor dele %d", (void*)maior, *maior);

    return 0;

}
