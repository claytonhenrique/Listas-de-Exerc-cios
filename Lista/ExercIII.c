#include <stdio.h>

void procedimento(int segundos);

int main()
{
    int segundos = 0;

    printf("Poderia informar os segundos da execução da fábrica: ");
    scanf("%d", &segundos);

    procedimento(segundos);

    return 0;
}

void procedimento(int segundos)
{
    int horas;
    int seg;
    int resto;
    int minutos;

    horas = segundos / 3600;
    resto = segundos % 3600;
    minutos = resto / 60;
    seg = resto % 60;

    printf("%dh : %dm : %ds", horas, minutos, seg);
}


