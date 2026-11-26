#include <stdio.h>
#include <string.h>

//5 - Faça um programa que altere o cadastro de clientes do Exercício 1. O usuário deve
//informar o código do cliente que será alterado.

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

int alteracaoCliente(int C);

int main()
{
    int Ccliente;
    printf("Qual seria o código do cliente que será alterado: ");
    scanf("%d", &Ccliente);
    getchar();

    struct Clientes F;
    struct Recebimentos E;

    if(alteracaoCliente(Ccliente) == 1)
    {
        printf("Cliente encontrado\n");
        printf("Reformulando histórico do cliente...\n");
      
        
        FILE *reescrita = fopen("clientes.dat", "rb");
        FILE *arquivo = fopen("temp.dat", "wb");
        if(reescrita == NULL || arquivo == NULL)
        {
            if(reescrita != NULL){fclose(reescrita);}
            if(arquivo != NULL){fclose(arquivo);}
            return 1;
        }   

        while(fread(&F, sizeof(F), 1, reescrita))
        {
            if(Ccliente == F.Cod_Cli)
            {
                
                printf("Configurações do cliente...\n");
                
                printf("Nome: ");
                fgets(F.nome, sizeof(F.nome), stdin);

                printf("Endereco: ");
                fgets(F.Endereco, sizeof(F.Endereco), stdin);
    
                printf("Fone: ");
                fgets(F.fone, sizeof(F.fone), stdin);

                if(fwrite(&F, sizeof(F), 1, arquivo) != 1){printf("Erro na gravação"); return 1;}

            
            }   

        }



        fclose(reescrita);
        fclose(arquivo);

        remove("clientes.dat");
        rename("temp.dat", "clientes.dat");


        FILE *modelo = fopen("recebimentos.dat", "rb");
        FILE *escrita = fopen("temporat.dat","wb");

        if(modelo == NULL || escrita == NULL)
        {
            if(modelo != NULL){fclose(modelo);}
            if(escrita != NULL){fclose(escrita);}
        }

        while(fread(&E, sizeof(E), 1, modelo))
        {
            if(Ccliente == E.Cod_Cli)
            {

                printf("Configurações do recebimentos...\n");

                printf("Num do documento: ");
                scanf("%d", &E.Num_doc);

                printf("Valor do documento: ");
                scanf("%f", &E.Valor_doc);
                getchar();

                printf("Data emissao: ");
                fgets(E.Data_Emissao, sizeof(E.Data_Emissao), stdin);

                printf("Data do vencimento: ");
                fgets(E.Data_Vencimento, sizeof(E.Data_Vencimento), stdin);
                
                if(fwrite(&E, sizeof(E), 1, escrita) != 1){printf("Falha na escrita"); return 1;}

                fclose(modelo);
                fclose(escrita);

                remove("recebimentos.dat");
                rename("temporat.dat", "recebimentos.dat");

            }
        }

        printf("Aleteracoes feitas, fechando arquivos");

    }
    else
    {
        printf("Cliente não encontrado...");
        return 1;
    }

    

    return 0;
}

int alteracaoCliente(int C)
{
    struct Clientes E;

    FILE *arq = fopen("clientes.dat","rb");
    if(arq == NULL){printf("Não foi aberto o arquivo corretamente."); return 0;}

    while(fread(&E, sizeof(E), 1, arq))
    {
        if(C == E.Cod_Cli)
        {
            fclose(arq);
            return 1;
        }
    }
    
    fclose(arq);
    return 0;
}