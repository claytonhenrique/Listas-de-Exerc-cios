#include <stdio.h>


struct Horas
{
  int horas;
  int minutos;
  int segundos;


};


int main()
{

  struct Horas h[5];

  for(int i = 0; i < 5; i++)  // Leitura dos valores;
  {
    printf("Quantidade de horas: ");
    scanf("%d", &h[i].horas);

    printf("Quantidade de minutos: ");
    scanf("%d", &h[i].minutos);

    printf("Quantidade de segundos: ");
    scanf("%d", &h[i].segundos);

  }

  int pos = 0;
  int maior = (h[0].horas * 3600 + h[0].minutos * 60 + h[0].segundos); // Primeiro 

  for(int i = 1; i < 5; i++) // Teste do maior
  {
    int maior2 = h[i].horas * 3600 + h[i].minutos * 60 + h[i].segundos; // Testando e resetando


    if(maior < maior2)
    {
      maior = maior2; // Trocando
      pos = i; // posição do maior;
    }
  }
    
  printf("O maior horario--------\n");
  printf("Horas: %d, Minutos: %d, Segundos: %d", h[pos].horas, h[pos].minutos, h[pos].segundos);

  return 0;
}
