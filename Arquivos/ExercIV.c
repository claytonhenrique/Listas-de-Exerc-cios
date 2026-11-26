#include <stdio.h>
#include <string.h>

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

int ProcurarCliente(int r);

int main()
{
    struct Clientes R;

    printf("Qual seria o código do cliente que gostaria de buscar e exluir: ");
    scanf("%d", &R.Cod_Cli);

    

    if(ProcurarCliente(R.Cod_Cli) == 1)
    {
        struct Clientes C;
        FILE *primeiro = fopen("clientes.dat", "rb");
        FILE *segundo = fopen("temporario.dat", "wb");

        if(primeiro == NULL || segundo == NULL)
        {
            if(primeiro != NULL){ fclose(primeiro);}
            if(segundo != NULL){ fclose(segundo);}
            return 1;
        }

        while(fread(&C, sizeof(C), 1, primeiro))
        {
            if(C.Cod_Cli == R.Cod_Cli)
            {
                continue;
            }
            if(fwrite(&C, sizeof(C), 1, segundo) != 1){printf("Erro de gravar"); return 1;}

        }
        fclose(segundo);
        fclose(primeiro);

        struct Recebimentos A;

        FILE *Recebimentos = fopen("recebimentos.dat", "rb");
        FILE *temporario = fopen("escrito.dat", "wb");
        if(Recebimentos == NULL || temporario == NULL){ 

           if(Recebimentos != NULL){fclose(Recebimentos);}
           if(temporario == NULL){fclose(temporario);}

           return 1;
    
        }

        while(fread(&A, sizeof(A), 1, Recebimentos))
        {
            if(R.Cod_Cli == A.Cod_Cli)
            {
                continue;
            }
            if(fwrite(&A, sizeof(A), 1, temporario) != 1){printf("Falha em gravar"); return 1;}
        }
        fclose(Recebimentos);
        fclose(temporario);

        remove("recebimentos.dat");
        rename("escrito.dat", "recebimentos.dat");

        remove("clientes.dat");
        rename("temporario.dat", "clientes.dat");
    }
    else
    {
        printf("Cliente não existente");
        return 1;
    }


    printf("Cliente apagado...");
    
    return 0;
}
int ProcurarCliente(int r)
{
    struct Clientes c;

    FILE *procurar = fopen("clientes.dat", "rb");
    if(procurar == NULL){printf("Erro para abrir o arquivo."); fclose(procurar); return 0;}

    while(fread(&c, sizeof(c), 1, procurar))
    {
        if(r == c.Cod_Cli)
        {
            fclose(procurar);
            return 1;
        }
    }
    fclose(procurar);
    return 0;
}