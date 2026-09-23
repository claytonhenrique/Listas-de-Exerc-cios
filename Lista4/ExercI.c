#include <stdio.h>
#include <string.h>

//1) Implemente um programa que leia o nome, a idade e o endereço de uma pessoa e
//armazene esses dados em uma estrutura. Em seguida, imprima na tela os dados da
//estrutura lida.

struct Dados
{

  char nome[100];
  int idade;
  char rua[100];
  int Ncasa;

};

int main()
{
  struct Dados pessoa1;

  printf("Nome: ");
  fgets(pessoa1.nome, sizeof(pessoa1.nome), stdin);
  pessoa1.nome[strcspn(pessoa1.nome, "\n")] = '\0';

  printf("Idade: ");
  scanf("%d", &pessoa1.idade);
  getchar();


  printf("Nome da rua: ");
  fgets(pessoa1.rua, sizeof(pessoa1.rua), stdin);
  pessoa1.rua[strcspn(pessoa1.rua, "\n")] = '\0';

  printf("Numero da casa: ");
  scanf("%d", &pessoa1.Ncasa);

  printf("---------------Dados---------------\n");
  
  printf("Nome: %s\n", pessoa1.nome);
  printf("Idade: %d\n", pessoa1.idade);
  printf("Endereço: Rua: %s N: %d", pessoa1.rua, pessoa1.Ncasa);

  return 0;
}
