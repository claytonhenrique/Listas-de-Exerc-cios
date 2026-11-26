#include <string.h>
#include <stdio.h>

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
    struct Clientes C;
    struct Recebimentos R;

    FILE *clientes = fopen("clientes.dat","rb");
    FILE *recebimentos = fopen("recebimentos.dat","rb");
    
    while(fread(&R, sizeof(R), 1, recebimentos) == 1)
    {   
        
        printf("Numero do documento: %d \n", R.Num_doc);
        printf("Data vencimento: %s \n", R.Data_Vencimento);
        printf("-----------------------\n");
    }
        
        while(fread(&C, sizeof(C), 1, clientes) == 1)
        {

            printf("----------------------\n");
            printf("Nome: %s \n", C.nome);
            printf("Codigo do cliente: %d \n", C.Cod_Cli);
        }
    
    fclose(clientes);
    fclose(recebimentos);

    return 0;
}