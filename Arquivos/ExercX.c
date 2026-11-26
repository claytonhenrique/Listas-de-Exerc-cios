#include <stdio.h>

//10 - Faça um programa que mostre todos os recebimentos com valor abaixo de um valor
//dado pelo usuário.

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
    float valor;
    printf("Qual seria o valor informado: ");
    scanf("%f", &valor);

    struct Recebimentos R;

    FILE *v = fopen("recebimentos.dat", "rb");
    if(v == NULL){printf("Erro de abrir arquivo."); return 1;}

    while(fread(&R, sizeof(R), 1, v) == 1)
    {
        struct Clientes C;
        FILE *a = fopen("clientes.dat", "rb");
        if(a == NULL){printf("Erro de abrir arquivo."); return 1;}
        while(fread(&C, sizeof(C), 1, a) == 1)
        {
            if(R.Cod_Cli == C.Cod_Cli)
            {
                printf("-----------------------\n");
                printf("Nome: %s\n", C.nome);
            }
        }

        if(valor >= R.Valor_doc)
        {
            printf("Numero do documento: %d\n", R.Num_doc);
            printf("Valor do documento %.2f \n", R.Valor_doc);
            printf("Data de emitido: %s\n", R.Data_Emissao);
            printf("Data de vencimento: %s\n", R.Data_Vencimento);

        }
        else
        {
            printf("Não encontrado\n");
        }

    }

    fclose(v);
    

    return 0;
}