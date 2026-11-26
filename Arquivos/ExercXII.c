#include <stdio.h>
#include <string.h>

//12 - Faça um programa para criar os arquivos a seguir:
//-Estilista (código do estilista, nome do estilista, salário)
//-Roupa (código da roupa, descrição da roupa, código do estilista, código da
//estação, ano)
//-Estação (código da estação, nome da estação)

struct Estilista{

    int CodEstilista;
    char nome[50];
    float salario;
};

struct Roupa{

    int CodEstilista;
    int CodRoupa;
    char des[100];
    int CodEstacao;
    int ano;
};

struct Estacao{

    int CodEstacao;
    char Nomeest[15];

};
