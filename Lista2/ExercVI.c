#include <stdio.h>

int main()
{
    int m[5];

    int *prt;

    for(int i = 0; i < 5; i++)
    {
        printf("Valores: ");
        scanf("%d", &m[i]);
    }

    prt = &m[0];

    for(int i = 0; i < 5; i++)
    {
        if(*prt % 2 == 0)
        {
            printf("Valores pares: %p\n", prt);
        }

        prt++;
    }

    return 0;
}
