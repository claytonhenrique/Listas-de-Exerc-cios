#include <stdio.h>
#include <stdlib.h>

char notaalunos(float nota);

int main()
{
    float notaAl;
    

    printf("Poderia informar a nota do aluno: ");
    scanf("%f", &notaAl);
    
    printf("\n");

    char conceito = notaalunos(notaAl);

    printf("Parametro do aluno: %c\n", conceito);
    
    return 0;

}

char notaalunos(float nota)
{
        
    if(nota >= 9.0 && nota <= 10.0)
    {
        return 'A';
    }
    else if(nota >= 7.0 && nota <= 8.9)
    {
        return 'B';
    }
    else if(nota >= 5.0 && nota <= 6.9)
    {
        return 'C';
    }
    else if(nota >= 3.0 && nota <= 4.9)
    {
        return 'D';
    }
    else
    {
        return 'F';
    }

}
