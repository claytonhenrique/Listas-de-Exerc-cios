#include <stdio.h>
#include <string.h>

struct Motor
{

  int potencia;
  float cilindradas;

};

struct Carro
{

  char modelo[100];
  struct Motor motor;

};

int main()
{

  struct Carro c;
  {
    c.motor.potencia = 120;
    c.motor.cilindradas = 200;
    strcpy(c.modelo, "Opala");
  }

  printf("%d potencia - %.2f cilindradas - %s Modelo", c.motor.potencia, c.motor.cilindradas, c.modelo);

  return 0;

}

