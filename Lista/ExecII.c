#include <stdio.h>
#include <math.h>

double Delta(double a, double b, double c, double *x1, double *x2)
{
    double delta;
    double raiz;

    delta = (b * b) * (-4 * a * c);
    
    if(delta < 0)
    {
        return 0;
    }

    raiz = sqrt(delta);
    
    *x1 = (-b + raiz) / (2 * a);
    *x2 = (-b - raiz) / (2 * a);

    return 1;
    
}

int main()
{
    double x2;
    double x1;
    double A, B, C;
    
    printf("Valores de A, B e C: ");
    scanf("%lf %lf %lf", &A, &B, &C);

    if(Delta(A, B, C, &x1, &x2) == 1 )
    {
        printf("valor das raizes: %.2lf e %.2lf", x1, x2);
    }

    else
    {
        printf("Valor invalido");
    }

    return 0;
}   
