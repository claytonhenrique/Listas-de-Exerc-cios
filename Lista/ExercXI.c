#include <stdio.h>


const char* Verificar(int a, int b, int c);

int main()
{
    int A, B, C;
    const char *triangulo;


    printf("Valor A\n");
    scanf("%d", &A);

    printf("Valor B\n");
    scanf("%d", &B);

    printf("Valor C\n");
    scanf("%d", &C);

    triangulo = Verificar(A, B, C);

    printf("eh um triângulo: %s", triangulo);

    return 0;
}

const char* Verificar(int a, int b, int c)
{
    

    if((((a + b > c) && (a + c > b)) && ((b + c > a))))
    {
        if((a == b) && (b == c))
        {
            return "Equilatero!";
        }
        if((((a == b && b != c) || (c == b && b != a)) || ((a == c && c != b))))
        {
            return "Isosceles!";
        }

        if((a != b) && (b != c) && (c != a))
        {
            return "Escaleno!";
        }
    }
    else
    {
        return "Ñ eh um triangulo";
    }

}
