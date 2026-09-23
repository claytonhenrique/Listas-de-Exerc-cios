#include <stdio.h>

int main ()
{

    float num[10];
    float *pr;

    pr = num;

    for(int i = 0;  i < 10; i++)
    {
        printf("Endereço: %p - v[%d]\n", pr, i);
        pr++;
    }

    return 0;

}
