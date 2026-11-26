#include <stdio.h>
#include <string.h>

//6 - Faça um programa que altere um recebimento de um cliente, ou seja, o usuário
//informa o número do documento e o número do cliente e faz as alterações desejadas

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

int Verificarcliente(int a, int b);

int main()
{
    int numdocumento;
    int cc;

    printf("Qual seria o numero do documento: ");
    scanf("%d", &numdocumento);

    struct Recebimentos E;

    printf("Qual seria o código do cliente:  ");
    scanf("%d", &cc);
    getchar();

        FILE *item = fopen("recebimentos.dat", "rb");
        FILE *item2 = fopen("tempe.dat", "wb");

        if(item == NULL || item2 == NULL)
        {
            if(item != NULL){fclose(item);}
            if(item2 != NULL){fclose(item2);}

            return 1;
        }
    
    
    if(Verificarcliente(cc, numdocumento) == 1)
    {
        

        while(fread(&E, sizeof(E), 1, item))
        {
            if(numdocumento == E.Num_doc && cc == E.Cod_Cli)
            {
                printf("Configurações do recebimentos...\n");

                printf("Valor do documento: ");
                scanf("%f", &E.Valor_doc);
                getchar();

                printf("Data emissao: ");
                fgets(E.Data_Emissao, sizeof(E.Data_Emissao), stdin);

                printf("Data do vencimento: ");
                fgets(E.Data_Vencimento, sizeof(E.Data_Vencimento), stdin);
                        
                
            }
            if(fwrite(&E, sizeof(E), 1, item2) != 1){printf("Falha na escrita");fclose(item); fclose(item2); return 1;}
        }
    }else {
        printf("Recebimento não encontrado");
        fclose(item);
        fclose(item2);

        return 1;
    }

    printf("Configurações salvas...");

    fclose(item);
    fclose(item2);

    remove("recebimentos.dat");
    rename("tempe.dat", "recebimentos.dat");


    return 0;
}

int Verificarcliente(int a, int b)
{
    struct Recebimentos F;

    FILE *PP = fopen("recebimentos.dat", "rb");
    if(PP == NULL){return 0;}

    while(fread(&F, sizeof(F), 1, PP))
    {
        if(a == F.Cod_Cli && b == F.Num_doc)
        {
            fclose(PP);
            return 1;
        }
    }
    fclose(PP);

    return 0;
}