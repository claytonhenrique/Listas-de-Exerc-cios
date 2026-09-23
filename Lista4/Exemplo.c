#include <stdio.h>
#include <string.h>



struct Livro
{
  char titulo[50];
  float preco;
  int paginas;
};

int main()
{

  struct Livro l1;
  {

    strcpy(l1.titulo, "Clayton Vinicius Henrique");
    l1.preco = 38.4;
    l1.paginas = 100;

  }

  printf("%s -- %d paginas -- R$ %.2f", l1.titulo, l1.paginas, l1.preco);

    return 0;


}
