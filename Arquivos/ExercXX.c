//20 – Faça um programa para consultar todos os produtos cujos nomes comecem pela
//letra M.
#include <stdio.h>
#include <string.h>

int main()
{
    int Codigo;
    float preco;
    char nome[50];
    char descricao[100];

    FILE *arq = fopen("PRODUTOS.txt", "r");
    if(arq == NULL){return 1;}

    int achou = 0;

    while(fscanf(arq,"%d|%49[^|]|%99[^|]|%f", &Codigo, nome, descricao, &preco) == 4)
    {
        if(nome[0] == 'm' || nome[0] == 'M')
        {
            printf("-------------------\n");
            printf("Nome: %s\n", nome);
            printf("Codigo: %d\n", Codigo);
            printf("Descricao: %s\n", descricao);
            printf("Preco: %.2f\n", preco);
            achou = 1;

        }
    }

    if(!achou)
    {
        printf("Não foi encontrado nenhum produto...\n");
        fclose(arq);
        return 0;
    }
    printf("Fechando arquivo...\n");
    fclose(arq);
    return 0;
}