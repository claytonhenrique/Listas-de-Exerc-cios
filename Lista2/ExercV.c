#include <stdio.h>

int main ()
{
    int v[5];
    int *pr;
    int dobro;

    for(int i = 0;  i < 5; i++)
    {
        printf("Valores do vetor: ");
        scanf("%d", &v[i]);
    }

    pr = &v[0];

    for(int i = 0; i < 5; i++)
    {
        dobro = *pr * 2;

        printf("Valor dobrado %d\n", dobro);

        pr++;
    }
    
    return 0;

}
