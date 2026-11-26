#include <stdio.h>
#include <stdlib.h>
#include <string.h>
//3 - Faça um programa que inclua recebimentos no arquivo criado no Exercício 1,
//devendo verificar se o cliente já se encontra cadastrado.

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

int ProcurarCliente(int R) // Função que procura o código do cliente para testar se ele já está cadastado
{
    struct Clientes C;

    FILE *Verificar = fopen("clientes.dat", "rb"); // Abre o arquivo para buscar
    if(Verificar == NULL){printf("Erro de abrir"); return 0;}

   while(fread(&C, sizeof(C), 1, Verificar)) // Laço para percorrer o arquivo
   {
        if(R == C.Cod_Cli) // Comparação do código, caso for igual retorna 1;
        {
            return 1;
        }
   }

   fclose(Verificar);
   return 0;

}

int main()
{

    struct Recebimentos R;

    printf("Codigo do cliente: ");
    scanf("%d", &R.Cod_Cli);

    if(!ProcurarCliente(R.Cod_Cli)) // Caso retorn 1, será feito o cadastro do clente
    {
        printf("Cliente não encontrado\n");
        printf("Cadastrando automaticamente...\n");

        struct Clientes C;
        FILE *arq = fopen("clientes.dat", "ab"); // Abre o arquivo e o (ab) faz a escrita sem apagar o texto anterior
        if(arq == NULL){printf("Erro em gravar"); return 1;} // Teste se abriu corretamente

        printf("Codigo Cliente: ");
        scanf("%d", &C.Cod_Cli);
        getchar();
    
        printf("Nome: ");
        fgets(C.nome, sizeof(C.nome), stdin);

        printf("Endereco: ");
        fgets(C.Endereco, sizeof(C.Endereco), stdin);
    
        printf("Fone: ");
        fgets(C.fone, sizeof(C.fone), stdin);

        if(fwrite(&C, sizeof(C), 1, arq) != 1){printf("Erro ao gravar"); return 1;}// Teste se foi gravado
        printf("Cliente cadastrado\n");
        fclose(arq);

    }
    
    FILE *recebimentos = fopen("recebimentos.dat", "ab"); // Abre o arquivo como escrita acumulativa
    if(recebimentos == NULL){printf("Falha ao gravar."); return 1;}


    printf("Recebimentos\n"); // Cadastro no arquivo de recebimentos

    printf("Num_doc: ");
    scanf("%d", &R.Num_doc);

    printf("Valor_doc: ");
    scanf("%f", &R.Valor_doc);
    getchar();

    printf("Data_emissao: ");
    fgets(R.Data_Emissao, sizeof(R.Data_Emissao), stdin);

    printf("Data_vencimento: ");
    fgets(R.Data_Vencimento, sizeof(R.Data_Vencimento), stdin);

    fwrite(&R, sizeof(R), 1, recebimentos);

    
    fclose(recebimentos);
    
    return 0;
}

