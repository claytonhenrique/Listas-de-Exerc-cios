#include <stdio.h>
#include <string.h>
#include <stdlib.h>

//2 - Faça um programa para cadastrar clientes no arquivo criado no Exercício 1.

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
   char opc;

    FILE *arq = fopen("clientes.dat", "ab"); // Abre o arquivo e o (ab) faz a escrita sem apagar o texto anterior
    if(arq == NULL){printf("Erro em gravar"); return 1;} // Teste se abriu corretamente

    do{

    struct Clientes C;
        
    printf("Codigo Cliente: ");
    scanf("%d", &C.Cod_Cli);
    getchar();

    
    
    printf("Nome: ");
    fgets(C.nome, sizeof(C.nome), stdin);

    printf("Endereco: ");
    fgets(C.Endereco, sizeof(C.Endereco), stdin);
    
    printf("Fone: ");
    fgets(C.fone, sizeof(C.fone), stdin);

    if(fwrite(&C, sizeof(C), 1, arq) != 1){printf("Erro ao gravar"); return 1;} // Escrita no arquivo

    struct Recebimentos R;

    

    printf("Gostaria de cadastrar outro cliente(s / n): ");
    scanf(" %c", &opc);
    getchar();

    }while(opc == 's' || opc == 'S');

    fclose(arq);

    return 0;
}