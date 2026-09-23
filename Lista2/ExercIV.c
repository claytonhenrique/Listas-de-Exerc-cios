#include <stdio.h>

int main()
{

    float M[3][3];

    float *pr;

    pr = M[0];

    for(int i = 0; i < 3; i++)
    {
        for(int j = 0; j < 3; j++)
        {
            printf("Endereço: %p , M[%d][%d]\n", pr, i, j);
            pr++;
        }
    }

    return 0;

}
