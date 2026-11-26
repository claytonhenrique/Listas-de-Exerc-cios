
//21 – Faça um programa para excluir produtos do arquivo criado no Exercício 15.

#include <stdio.h>
#include <string.h>

int main()
{
    int cod;

    FILE *arq = fopen("PRODUTOS.txt", "r");
    if(arq == NULL){perror("Erro de abrir o arquivo"); return 1;}

    int codigo;
    char descricao[100];
    float preco;
    char nome[50];

    while(fscanf(arq, "%d|%49[^|]|%99[^|]|%f\n", &codigo, nome, descricao, &preco) == 4)
    {
    
        printf("Codigo: %d\n", codigo);
        printf("Nome: %s\n", nome);
        printf("Descricao: %s\n", descricao);
        printf("preco: %.2f\n", preco);
        printf("-----------------\n");
    }
    rewind(arq);

    printf("Qual seria o codigo do produto que deseja excluir(0 p/ nao excluir nenhum): ");
    scanf("%d", &cod);

    if(cod == 0){fclose(arq); printf("Fechando arquivo...."); return 0;}

    FILE *arq2 = fopen("temp.txt", "w");
    if(arq2 == NULL){perror("Erro na abertura do arquivo"); return 1;}

    while(fscanf(arq, "%d|%49[^|]|%99[^|]|%f\n", &codigo, nome, descricao, &preco) == 4)
    {
        if(cod == codigo){continue;}

        fprintf(arq2, "%d|%s|%s|%.2f\n", codigo, nome, descricao, preco);
    }

    fclose(arq2);
    fclose(arq);

    remove("PRODUTOS.txt");
    rename("temp.txt", "PRODUTOS.txt");

    printf("_-------------_\n");
    printf("Produto excluido\n");

    FILE *arq3 = fopen("PRODUTOS.txt", "r");
    if(arq3 == NULL){perror("Erro de abrir o arquivo"); return 1;}


    while(fscanf(arq3, "%d|%49[^|]|%99[^|]|%f\n", &codigo, nome, descricao, &preco) == 4)
    {
        printf("Codigo: %d\n", codigo);
        printf("Descricao: %s\n", descricao);
        printf("preco: %.2f\n", preco);
        printf("-----------------\n");
    }

    fclose(arq3);

    printf("Fechando arquivo......\n");
    return 0;
}