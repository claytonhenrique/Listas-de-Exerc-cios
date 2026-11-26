#include <stdio.h>

//11 - Faça um programa que mostre todos os recebimentos com valor entre dois valores
// dados pelo usuário.

struct Clientes{
    int Cod_Cli;
    char nome[100];
    char Endereco[50];
    char fone[30];
};

struct Recebimentos
{
    int Num_doc;
    float Valor_doc;
    char Data_Emissao[15];
    char Data_Vencimento[15];
    int Cod_Cli;
};

int main()
{
    float valor1, valor2;
    printf("Qual seria o primeiro valor: ");
    scanf("%f", &valor1);

    printf("QUal seria o segundo valor: ");
    scanf("%f", &valor2);

    struct Recebimentos E;

    FILE *a = fopen("recebimentos.dat", "rb");
    if(a == NULL){return 1;}

    printf("\n");
    while(fread(&E, sizeof(E), 1, a) == 1)
    {
        if((E.Valor_doc > valor1 && E.Valor_doc < valor2))
        {
            printf("Codigo do cliente: %d\n", E.Cod_Cli);
            printf("Valor do documento: %.2f\n", E.Valor_doc);
            printf("Data de emissao: %s\n", E.Data_Emissao);
            printf("Data de vencimento: %s\n", E.Data_Vencimento);
        }
    }

    fclose(a);
    return 0;
    
}