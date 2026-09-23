#include <stdio.h>
#include <stdlib.h>

void transformarDias(int anos, int meses, int dias);

int main()
{
    int a, m, d;

    printf("Anos, meses e dias \n");
    scanf("%d %d %d", &a, &m, &d);
    
    transformarDias(a, m, d);

    return 0;
    
}

void transformarDias(int anos, int meses, int dias)
{
    
    int mes;
    int dia;
    
    
    if(meses <= 12)
    {
        mes = anos * 12;
        dia = mes * 30;

        dia = dia + dias;
    
        printf("Valor em dias: %d", dia);
    }
    else
    {
        printf("Valor irreal de meses");
    }
}
