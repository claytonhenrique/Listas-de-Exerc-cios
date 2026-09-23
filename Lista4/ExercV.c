#include <string.h>
#include <stdio.h>

struct DataN 
{
  char nome[100];
  int data[3];
};

int main()
{
  struct DataN pessoas[6];

  for(int i = 0; i < 6; i++)
  {
    printf("Nome: ");
    fgets(pessoas[i].nome, sizeof(pessoas[i].nome), stdin);

    printf("Dia: ");
    scanf("%d", &pessoas[i].data[0]);

    printf("Mes: ");
    scanf("%d", &pessoas[i].data[1]);
    
    printf("Ano: ");
    scanf("%d", &pessoas[i].data[2]);

    while(getchar() != '\n');
  }

  int pos = 0;
  int pos2 = 0;

  int idade1 = (pessoas[0].data[0] * 10000 + pessoas[0].data[1] * 100 + pessoas[0].data[2]);
  int idade2 = (pessoas[0].data[0] * 10000 + pessoas[0].data[1] * 100 + pessoas[0].data[2]);
    
    for(int i = 1; i < 6; i++)
    {
      int valor = (pessoas[i].data[0] * 10000 + pessoas[i].data[1] * 100 + pessoas[i].data[2]);
    
      if(idade1 > valor)
      {
        idade1 = valor;
        pos = i;
      }
      if(idade2 < valor)
      {
        idade2 = valor;
        pos2 = i;
      }
    }

    printf("O mais velho---------\n");
    printf("%s\n", pessoas[pos].nome);
    printf("Dia: %d, Mes: %d, Ano: %d\n", pessoas[pos].data[0], pessoas[pos].data[1], pessoas[pos].data[2]);
    
    printf("O mais novo--------\n");
    printf("%s\n", pessoas[pos2].nome);
    printf("Dia: %d, Mes: %d, Ano: %d\n", pessoas[pos2].data[0], pessoas[pos2].data[1], pessoas[pos2].data[2]);


  return 0;
}
