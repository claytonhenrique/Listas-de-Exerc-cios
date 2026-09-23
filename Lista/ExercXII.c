#include <stdio.h>

void tabuada(int a);


int main ()
{
    int A;
    

    printf("Qual seria o indice da tabuada: ");
    scanf("%d", &A);

    tabuada(A);

    return 0;
}

void tabuada(int a)
{
    int v;

    for(int i = 1; i <= a; i++)
    {
        int v = i * a;
        
        printf("%d X %d = %d\n", i, a, v);
    }
}
