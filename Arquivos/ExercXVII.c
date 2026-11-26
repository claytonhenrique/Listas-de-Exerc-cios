#include <stdio.h>
#include <string.h>

//17 - Faça um programa para consultar a descrição de todos os produtos que possuem
//preço superior a R$ 500,00.

int main()
{
    int achou = 0;   
    int codigo;
    char descricao[100];
    float preco;
    char nome[50];

    FILE *arquivo = fopen("PRODUTOS.txt", "r");
    if(arquivo == NULL){perror("Erro na abertura do arquivo"); return 1;}

    
    while(fscanf(arquivo, "%d|%49[^|]|%99[^|]|%f\n", &codigo, nome, descricao, &preco) == 4)
    {
        if(preco > 500)
        {
            printf("Codigo: %d\n", codigo);
            printf("Descricao: %s\n", descricao);
            achou = 1;
        }
    }

    if(achou == 0)
    {
        printf("Nenhum produto acima de $R500 reais\n");
    }
    fclose(arquivo);

    return 0;
}