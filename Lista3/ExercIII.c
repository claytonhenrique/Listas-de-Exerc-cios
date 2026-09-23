#include <stdio.h>

int main()
{
    int Ma[3][3];

    int *prt = &Ma[0][0];

    int soma = 0;

    int n = 3;

    for(int k = 0; k < 9; k++)
    {
        *(prt + k) = k + 1;
    }

    printf("Matriz\n");

    for(int k = 0; k < 9; k++)
    {
        printf("%3d", *(prt + k));
        if(*(prt + k) % n ==0) printf("\n");
    }

    for(int k = 0; k < 9; k++)
    {
        soma += *(prt + k);
    }
    
    printf("O valor da soma da diagonal eh: %d", soma);

}
