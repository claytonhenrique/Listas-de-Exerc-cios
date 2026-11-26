#include <stdio.h>
#include <string.h>

//16 - Faça um programa para incluir produtos no arquivo criado no Exercício 15
//lembrando que não podem existir dois produtos com o mesmo código

int main()
{

    retorne: 

    int codigo;
    char descricao[100];
    float preco;
    char nome[50];

    FILE *arquivo = fopen("PRODUTOS.txt", "a+");
    if(arquivo == NULL){perror("Erro na abertura"); return 1;}

    int codigolido;
    char descricaolida[100];
    float precolido;
    char nomelido[50];


    printf("Cadastro de novos produtos...\n");
    printf("Código: ");
    scanf("%d", &codigo);

    getchar();

    while(fscanf(arquivo, "%d|%49[^|]|%99[^|]|%f\n", &codigolido, nomelido, descricaolida, &precolido) == 4)
    {
        if(codigo == codigolido)
        {
            printf("Codigo  ja cadastrado. Tente outro\n");
            rewind(arquivo);
            goto retorne;
        }
    }


    printf("Descrição do produto: ");
    fgets(descricao, sizeof(descricao), stdin);
    descricao[strcspn(descricao, "\n")] = '\0';

    printf("Preco: ");
    scanf("%f", &preco);
    getchar();

    printf("Nome: ");
    fgets(nome, sizeof(nome), stdin);
    nome[strcspn(nome, "\n")] = '\0';


    printf("Cadastro concluido\n");

    fprintf(arquivo, "%d|%s|%s|%.2f\n", codigo, nome, descricao, preco);

    fclose(arquivo);
    
    return 0;
}
