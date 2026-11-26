#include <stdio.h>
#include <stdlib.h>
//8 - Faça um programa que mostre todos os recebimentos de um determinado cliente.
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

int verificar(int a);

int main()
{
    int cod;

    retorne:
    printf("Qual seria o codigo do cliente: ");
    scanf("%d", &cod);
    
    struct Recebimentos R;

    if(verificar(cod) == 1)
    {
        FILE *arquivo = fopen("recebimentos.dat", "rb");
        if(arquivo == NULL){ printf("Erro ao abrir o arquivo"); return 1;}

        while(fread(&R, sizeof(R), 1, arquivo) == 1)
        {
            if(cod == R.Cod_Cli)
            {
                printf("-------------------\n");
                printf("Numero do documento: %d\n", R.Num_doc);
                printf("Valor do documento: %.2f\n", R.Valor_doc);
                printf("Data de emissao: %s\n", R.Data_Emissao);
                printf("Data de vencimento: %s\n", R.Data_Vencimento);
                printf("---------------------\n");
            }
        }
        fclose(arquivo);
        
        FILE *t = fopen("clientes.dat", "rb");
        if(t == NULL){ printf("Erro ao abrir o arquivo"); return 1;}
        struct Clientes E;
        while(fread(&E, sizeof(E), 1, t) == 1)
        {
            if(cod == E.Cod_Cli)
            {
                printf("Nome: %s\n", E.nome);
            }
        }
        fclose(t);
    }
    else {

        printf("Usuário não encontrado...");
        goto retorne;

    }

    return 0;   
}
int verificar(int a)
{
    struct Clientes A;

    FILE *teste = fopen("clientes.dat", "rb");
    if(teste == NULL){return 0;}

    while(fread(&A, sizeof(A), 1, teste) == 1)
    {
        if(a == A.Cod_Cli)
        {
            fclose(teste);
            return 1;
        }
    }
    fclose(teste);
    return 0;
}