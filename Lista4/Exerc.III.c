#include <stdio.h>
#include  <math.h>
#include <string.h>

//Crie uma estrutura representando um aluno de uma disciplina. Essa estrutura deve
//conter o número de matrícula do aluno, seu nome e as notas de três provas. Agora,
//escreva um programa que leia os dados de cinco alunos e os armazene nessa estrutura.
//Em seguida, exiba o nome e as notas do aluno que possui a maior média geral dentre os
//cinco.

struct Aluno
{

  char nome[100];
  int matricula;
  float notas[3];

};

int main()
{
  struct Aluno turma[5];


  for(int i = 0; i < 5; i++)
  {
    printf("Qual seria o nome: ");
    fgets(turma[i].nome, sizeof(turma[i].nome), stdin);
    turma[i].nome[strcspn(turma[i].nome, "\n")] = '\0';

    printf("Matricula: ");
    scanf("%d", &turma[i].matricula);

    for(int j = 0; j < 3; j++)
    {
      printf("Notas: ");
      scanf("%f", &turma[i].notas[j]);
    }

    while (getchar() != '\n');
  }

  int posicao = 0;
  double maiormedia = (turma[0].notas[0] + turma[0].notas[1] + turma[0].notas[2]) / 3;

  for(int i = 0; i < 5; i++)
  {
    double media = (turma[i].notas[0] + turma[i].notas[1] + turma[i].notas[2]) / 3;

    if(media > maiormedia)
    {
      maiormedia = media;
      posicao = i;
    }
  }

    printf("Nome: %s\n", turma[posicao].nome);
    printf("Matricula: %d\n", turma[posicao].matricula);
    printf("Media do aluno: %.2lf", maiormedia);

  return 0;

}
