#include <stdio.h>

//7 - Faça um programa que mostre todos os recebimentos com data de vencimento
// dentro de um período qualquer. Não esqueça de mostrar também o nome do cliente e o
// total de dias em atraso. Quando não houver atraso, mostrar zero.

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
    char datas[20];
    int ano, mes, dia;
    int ano1, mes1, dia1;
    int Cod;
    int Num;

    retorne:
    printf("Qual seria a data(formato: dd/mm/aaaa): ");
    fgets(datas, sizeof(datas), stdin);
  

    if(sscanf(datas, "%d/%d/%d", &dia, &mes, &ano) != 3)
    {
        printf("Data invalida");

        goto retorne;
    }

    int A = 10000 * ano + mes * 100 + dia;
    


    FILE *clientes = fopen("clientes.dat","rb");
    FILE *recebimentos = fopen("recebimentos.dat","rb");

    if(recebimentos == NULL || clientes == NULL)
    {
        if(clientes != NULL){fclose(clientes);}
        if(recebimentos != NULL){fclose(recebimentos);}
        return 1;
    }   
    struct Clientes C;
    struct Recebimentos R;

    while(fread(&C, sizeof(C), 1, clientes) == 1)
    {
        rewind(recebimentos);

        while(fread(&R, sizeof(R), 1, recebimentos) == 1)
        {
            sscanf(R.Data_Vencimento, "%d/%d/%d", &dia1, &mes1, &ano1);
            int data = 10000 * ano1 + 100 * mes1 + dia1;

                if(R.Cod_Cli != C.Cod_Cli) { continue; }
                printf("----------------------\n");
                printf("Nome: %s \n", C.nome);
                printf("Codigo do cliente: %d \n", C.Cod_Cli);
                printf("Numero do documento: %d \n", R.Num_doc);
                printf("-----------------------\n");

            if(data < A)
            {

                int diashoje = ano * 360 + mes * 30 + dia;
                int diasvenc = ano1 * 360 + mes1* 30 + dia1;

                printf("Dias de atraso: %d\n", diashoje - diasvenc);
            }
            else
            {
                printf("Dias de atraso: \n");
            }
            
        }
    }
    
    fclose(clientes);
    fclose(recebimentos);

    return 0;
}