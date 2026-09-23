#include <stdio.h>
#include <stdlib.h>

int Verificar(int valor);

int main()
{
    int valor;
    int v;

    printf("Poderia informar o numero: ");
    scanf("%d", &valor);

    if( v = Verificar(valor) == 1 )
    {
        printf("Eh um numero perfeito");
    }
    else
    {
        printf("Eh um numero imperfeito");
    }
    
    return 0;
}

int Verificar(int valor)
{
    int soma = 0;

    for(int i = 1; i < valor; i++)
    {
        if(valor % i == 0)
        {
            soma += i;
        }
    }

    if(soma == valor)
    {
        return 1;
    }
    else
    {
        return 0;
    }

}
