#include <stdio.h>
#include <string.h>

struct Atletas 
{
  char nome[100];
  char esporte[100];
  int idade;
  float altura;
};

int main()
{
  struct Atletas atleta[5];

  int op;

  for(int i = 0; i < 5; i++)
  {
    printf("Nome: ");
    fgets(atleta[i].nome, sizeof(atleta[i].nome), stdin);

    
    printf("Esporte: ");
    fgets(atleta[i].esporte, sizeof(atleta[i].esporte), stdin);


    printf("Idade: ");
    scanf("%d", &atleta[i].idade);

    printf("Altura -- 1 para centimetros, 2 para metros: ");
    scanf("%d", &op);

        
    if(op != 1 && op != 2)
    {
      printf("Opção invalida");
      return 1;
    }
    else
    {
      if(op == 1)
      {
        scanf("%f", &atleta[i].altura);

        if(atleta[i].altura > 100)
        {
          atleta[i].altura  = atleta[i].altura / 100;

        }
        if(atleta[i].altura <= 0)
        {
          printf("Altura invalida");
          return 1;
        }
      }
        else
        {
        scanf("%f", &atleta[i].altura);

        if(atleta[i].altura > 4)
        {
          printf("Gigantismo?");
          return 1;
        }
        if(atleta[i].altura <= 0)
        {
          printf("Altura invalida");
          return 1;
        }

        atleta[i].altura = atleta[i].altura * 100;

         }
    }

    while(getchar() != '\n');

  }

  int pos = 0;
  int pos2 = 0;

  float altura = atleta[0].altura;
  int idade = atleta[0].idade;

  for(int i = 1; i < 5; i++)
  {
    float altura2 = atleta[i].altura;
    int idade2 = atleta[i].idade;

    if(altura < altura2)
    {
      altura = altura2;
      pos = i;
    }
    if(idade < idade2)
    {
      idade = idade2;
      pos2 = i;
    }
  }

  
  printf("Dados------------\n");
  printf("O mais velho\n");
  printf("Nome: %s\n", atleta[pos2].nome);
  printf("Idade: %d", atleta[pos2].idade);

  printf("O mais alto\n");
  printf("Nome: %s\n", atleta[pos].nome);
  printf("Altura: %f\n", atleta[pos].altura);


  for(int i = 0; i < 5; i++)
  {
    for(int j  = 0; j < 4 - i; j++)
    {
      if(atleta[j].idade < atleta[j + 1].idade)
      {
        struct Atletas temp = atleta[j];
        atleta[j] = atleta[j + 1];
        atleta[j + 1] = temp;
      }
    }
  }

  for(int i = 0; i < 5; i++)
  {
    printf("Nome: %s\n", atleta[i].nome);
    printf("Esporte: %s\n", atleta[i].esporte);
    printf("Idade: %d\n", atleta[i].idade);
    printf("Altura: %.2f\n", atleta[i].altura);
    printf("---------\n");
  }
  return 0;
}
