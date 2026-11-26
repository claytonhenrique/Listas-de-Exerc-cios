//18 – Faça um programa para alterar os preços de todos os produtos em 15%.
#include <stdio.h>
#include <string.h>


int main()
{

    int op;

    printf("Porcentagem de 15%% para mais ou menos: 1 para mais - 0 para menos: ");
    scanf("%d", &op);

    FILE *produto = fopen("A.txt", "w");
    if(produto == NULL){perror("Erro na gravacao"); return 1;}

    FILE *arquivo = fopen("PRODUTOS.txt", "r");

    int codigo;
    char descricao[100];
    float preco;
    char nome[50];

    float porcentagem = 15 / 100.0;

    while(fscanf(arquivo, "%d|%49[^|]|%99[^|]|%f\n", &codigo, nome, descricao, &preco) == 4)
    {
        if(op == 1)
        {
           
            printf("Codigo: %d\n", codigo);
            printf("Descricao: %s\n", descricao);
            printf("Preco: %.2f\n", preco);
            printf("\n");

            preco = preco * (1 + porcentagem);

            printf("Preco ajustado: %.2f\n", preco);
             printf("------------------------\n");

            fprintf(produto, "%d|%s|%s|%f\n", codigo, nome, descricao, preco);
            
        }
        if(op == 0)
        {

            
            printf("Codigo: %d\n", codigo);
            printf("Descricao: %s\n", descricao);
            printf("Preco: %.2f\n", preco);
            printf("\n");

            preco = preco * (1 - porcentagem);

            printf("Preco ajustado: %.2f\n", preco);
            printf("------------------------\n");

            fprintf(produto, "%d|%s|%s|%f\n", codigo, nome, descricao, preco);
     
        }
    }

    fclose(produto);

    char ope;
    printf("Deseja atualizar os precos? S ou N: ");
    scanf(" %c", &ope);
    if(ope == 'S' || ope == 's')
    {
        remove("PRODUTOS.txt");
        rename("A.txt", "PRODUTOS.txt");
        printf("Atualizado...\n");
    }
    if(ope == 'N' || ope == 'n')
    {
        remove("A.txt");
    }

    printf("Fechando o arquivo\n");
    fclose(arquivo);

    return 0;
}