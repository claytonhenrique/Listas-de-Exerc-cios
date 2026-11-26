#include <stdio.h>
#include <string.h>

//15 - Faça um programa para criar um arquivo chamado PRODUTOS.txt, onde cada
//registro será composto pelos seguintes campos: codigo, descricao e preco.

int main()
{
    int codigo;
    char descricao[100];
    float preco;
    char nome[50];

    FILE *arquivo = fopen("PRODUTOS.txt", "a+");
    if(arquivo == NULL){perror("Erro de abertura"); return 1;}

    

    retorne: 

    rewind(arquivo);
    
    printf("Codigo: ");
    scanf("%d", &codigo);
    getchar();

    int codigolido;
    char descricaolida[100];
    float precolido;
    char nomelido[50];

    while(fscanf(arquivo, "%d|%49[^|]|%99[^|]|%f\n", &codigolido, nomelido, descricaolida, &precolido) == 4)
    {
        if(codigo == codigolido)
        {
            printf("Código já cadastrado. Tente outro");
            rewind(arquivo);
            goto retorne;
        }
    }
    


    printf("Descricao: ");
    fgets(descricao, sizeof(descricao), stdin);
    descricao[strcspn(descricao, "\n" )] = '\0';

    printf("Preco: ");
    scanf("%f", &preco);
    getchar();

    printf("Nome: ");
    fgets(nome, sizeof(nome), stdin);
    nome[strcspn(nome, "\n")] = '\0';

    rewind(arquivo);

    fprintf(arquivo, "%d|%s|%s|%.2f\n", codigo, nome, descricao, preco);

    fclose(arquivo);

    return 0;
}