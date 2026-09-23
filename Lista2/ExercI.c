#include <stdio.h>

int main()
{
    int v1 = 20;
    int v2 = 30;
    int *prtr;
    int *prtr1;

    prtr = &v1;
    prtr1 = &v2;

    int *maior = 0;
    
    printf("%p v1, %p v2\n", prtr, prtr1);

    if(prtr > maior)
    {
        maior = prtr;
    }
    else if(prtr1 > maior)
    {
        maior = prtr1;
    }

    printf("%p eh o maior", (void*)maior);

    return 0;


}
