#include <stdio.h>
#include <stdlib.h>
#include <string.h>

//1 - Faça um programa para criar os arquivos a seguir:
//Clientes: Cod_Cli, Nome, Endereco, Fone
//Recebimentos: Num_doc, Valor_doc, Data_Emissao, Data_Vencimento, Cod_Cli.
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

    FILE *arq = fopen("clientes.dat", "a+b");
    if(arq == NULL){
    printf("Falha ao abrir o arquivo"); return 1;}
    int Cod;
    rewind(arq);

    printf("Codigo Cliente: ");
    scanf("%d", &Cod);
   

    while (fread(&C, sizeof(C), 1, arq) == 1) 
    {

        printf("%d e o cod %d\n", C.Cod_Cli, Cod);

        if (C.Cod_Cli == Cod) {

        printf("Cliente ja cadastrado...\n");
        printf("Cadastrando Recebimentos\n");

        FILE *arq_rec = fopen("recebimentos.dat", "a+b");
        if (arq_rec == NULL) {
          printf("Falha em gravar");
          return 1;
        }

        R.Cod_Cli = Cod;

        printf("Numero do documento: ");
        scanf("%d", &R.Num_doc);

        printf("Valor do documento: ");
        scanf("%f", &R.Valor_doc);
        getchar();

        printf("Data emissao: ");
        fgets(R.Data_Emissao, sizeof(R.Data_Emissao), stdin);

        printf("Data vencimento: ");
        fgets(R.Data_Vencimento, sizeof(R.Data_Vencimento), stdin);

        fseek(arq, 0, SEEK_END);

        if (fwrite(&R, sizeof(R), 1, arq_rec) != 1) {
          printf("Erro ao gravar");
          return 1;
        }
        fclose(arq_rec);
        fclose(arq);
        return 0;
      }
    }

    C.Cod_Cli = Cod;
    R.Cod_Cli = Cod;

    getchar();

    printf("Nome: ");
    fgets(C.nome, sizeof(C.nome), stdin);

    printf("Endereco: ");
    fgets(C.Endereco, sizeof(C.Endereco), stdin);
    
    printf("Fone: ");
    fgets(C.fone, sizeof(C.fone), stdin);
    

    if(fwrite(&C, sizeof(C), 1, arq) != 1){printf("Erro ao gravar"); return 1;}
    fclose(arq);
    
    FILE *arq_rec = fopen("recebimentos.dat", "ab");
    if(arq_rec == NULL){printf("Falha em gravar"); return 1;}

    printf("Numero do documento: ");
    scanf("%d", &R.Num_doc);

    printf("Valor= do documento: ");
    scanf("%f", &R.Valor_doc);
    getchar();

    printf("Data emissao: ");
    fgets(R.Data_Emissao, sizeof(R.Data_Emissao), stdin);

    printf("Data vencimento: ");
    fgets(R.Data_Vencimento, sizeof(R.Data_Vencimento), stdin);


    if(fwrite(&R, sizeof(R), 1, arq_rec) != 1){printf("Erro ao gravar"); return 1;}
    
    fclose(arq_rec);
    return 0;
}