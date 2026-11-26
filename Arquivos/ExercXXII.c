//22 – Faça um programa para consultar os produtos com preços inferiores a R$ 15,00

#include <stdio.h>
#include <string.h>

int main()
{
    int codigo;
    char nome[50];
    char descricao[100];
    float preco;
    

    printf("Procurando por produtos inferiores a R$15 reais...\n");

    FILE *arq = fopen("PRODUTOS.txt", "r");
    if(arq == NULL){perror("Erro na abertura do arquivo."); return 1;}

    int tem = 0;

    while(fscanf(arq, "%d|%49[^|]|%99[^|]|%f\n", &codigo, nome, descricao, &preco) == 4)
    {
        if(preco < 15)
        {
            printf("Nome: %s\n", nome);
            printf("Codigo: %d\n", codigo);
            printf("Descricao: %s\n", descricao);
            printf("Preco: %.2f\n", preco);
            tem = 1;
        }
    }
    fclose(arq);

    if(!tem)
    {
        printf("Não há produtos abaixo de 15 reais\n");
        
    }

    return 0;


}