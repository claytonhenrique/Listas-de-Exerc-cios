#include <stdio.h>
#include <math.h>

// Crie uma estrutura chamada Retângulo. Essa estrutura deverá conter o ponto superior
//esquerdo e o ponto inferior direito do retângulo. Cada ponto é definido por uma
//estrutura Ponto, a qual contém as posições X e Y. Faça um programa que declare e leia
//uma estrutura Retângulo e exiba a área e o comprimento da diagonal e o perímetro
//desse retângulo.


struct Ponto
{
  double y;
  double x;

};


struct Retangulo 
{

  struct Ponto superiorEsquerdo;
  struct Ponto inferiorDireito;

};


int main()
{
  struct Retangulo cal;

  printf("Superior Esquerdo -- y: ");
  scanf("%lf", &cal.superiorEsquerdo.y);

  printf("Superior Esquerdo -- x: ");
  scanf("%lf", &cal.superiorEsquerdo.x);

  printf("Inferior Direito: -- y: ");
  scanf("%lf", &cal.inferiorDireito.y);
  
  printf("Inferior Direito -- x: ");
  scanf("%lf", &cal.inferiorDireito.x);

  double largura = fabs(cal.inferiorDireito.x - cal.superiorEsquerdo.x);
  double altura = fabs(cal.inferiorDireito.y - cal.superiorEsquerdo.y);

  double area = largura * altura;

  double perimetro = 2 * (largura  + altura);

  double diagonal = sqrt((altura * altura) + (largura * largura));

  printf("Area: %.2lf\n", area);
  printf("Perimetro: %.2lf\n", perimetro);
  printf("Diagonal: %.2lf", diagonal);

  return 0;
}
