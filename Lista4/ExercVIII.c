#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>

struct Data 
{

  int dia;
  int mes;
  int ano;

};

int VerificarBissexto(int ano);

int TransformarAnos(int ano);

int TransformarMes(struct Data m);

int main()
{

  int data;

  struct Data dias[2];



  do
  {

    for(int i = 0; i < 2; i++)
    {
      printf("Dia: ");
      scanf("%d", &dias[i].dia);

      printf("Mes: ");
      scanf("%d", &dias[i].mes);

      printf("Ano: ");
      scanf("%d", &dias[i].ano);

    }

    data = true;

    for(int i = 0; i < 2; i++)
    {
      if(VerificarBissexto(dias[i].ano) == 1) // Verificando se eh bissexto
      { 
        if(dias[i].ano > 2026 || dias[i].ano <= 0)
        {
          printf("Ano invalido\n");
          data = false;   
        }
        else if(dias[i].mes > 12 || dias[i].mes <= 0)
        {
          printf("Mes invalido\n");
          data = false;
        }

        else if(dias[i].dia > 31 || (dias[i].mes == 2 && dias[i].dia > 29) || (dias[i].mes == 4 || dias[i].mes == 6 || dias[i].mes == 9 || dias[i].mes == 11) && dias[i].dia > 30 || dias[i].dia <= 0)
        {
          printf("Dias invalidos\n");
          data = false;
        }
      }
      else // Caso não for bissexto
      {
        if(dias[i].ano > 2026 || dias[i].ano <= 0)
        {
          printf("Ano invalido\n");
          data = false;
        }
        else if(dias[i].mes > 12 || dias[i].mes <= 0)
        { 
          printf("Mes invalido\n");
          data = false;
        }
        else if(dias[i].dia > 31 || (dias[i].mes == 2 && dias[i].dia > 28) || (dias[i].mes == 4 || dias[i].mes == 6 || dias[i].mes == 9 || dias[i].mes == 11) && dias[i].dia > 30 || dias[i].dia <= 0)
        {
          printf("Dias invalidos\n");  
          data = false;
        }
      }
    }

  }while(data == false);


  int atual = 1;

  int soma1 = 0;
  int soma2 = 0;


  soma2 = TransformarAnos(dias[0].ano);
  soma1 = TransformarAnos(dias[1].ano);

  soma2 = soma2 + TransformarMes(dias[0]);
  soma1 = soma1 + TransformarMes(dias[1]);

  
  soma2 += dias[0].dia;
  soma1 += dias[1].dia;


  int decorridos = abs(soma1 - soma2);


  printf("A diferença entre as datas eh: %d\n", decorridos);


  return 0;
}

int VerificarBissexto(int ano)
{
  if(ano % 4 == 0)
  {
    if(ano % 100 == 0)
    {
      if(ano % 400 == 0)
      {
        return 1;
      }
      else
      {
        return 0;
      }
    }
    else
    {
      return 1;
    }
  }
  else
  {
    return 0;
  }
}

int TransformarAnos(int ano)
{
    int atual = 1;
    int soma = 0;

  for(; atual < ano; atual++)
  {
    if(VerificarBissexto(atual) == 1)
    {
      soma = soma + 366;
    }
    else
    {
      soma = soma + 365;
    }
  }

  return soma;

}

int TransformarMes(struct Data m)
{
  int soma = 0;

  for(int j = 1; j < m.mes; j++)
  {
    if(j == 2)
    {
      if(VerificarBissexto(m.ano) == 1)
      {
        soma = soma + 29;
      }
      else
        soma = soma + 28;
    }
    else if(j == 4 || j == 6 || j == 9 ||j == 11)
    {
      soma = soma + 30;
    }
    else
    {
      soma = soma + 31;
    }
  }
  return soma;
}

