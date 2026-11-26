//24 – Faça um programa para excluir todos os produtos com preço superior a R$ 200,00.

#include <stdio.h>
#include <string.h>

int main()
{
    int codigo;
    float preco;
    char nome[50];
    char descricao[100];

    printf("Procurando pelos produtos....\n");

    FILE *arq = fopen("PRODUTOS.txt", "r");
    FILE *ar = fopen("Temp.txt", "w");
    if(arq == NULL){perror("Erro na abertura do arquivo"); return 1;}
    if(ar == NULL){perror("Erro na abertura do arquivo"); return 1;}

    while(fscanf(arq, "%d|%49[^|]|%99[^|]|%f", &codigo, nome, descricao, &preco) == 4)
    {
        printf("Preco: %.2f\n", preco);
        printf("Codigo: %d\n", codigo);
        printf("Nome: %s\n", nome);
        printf("Descricao: %s\n", descricao);
    }   

    rewind(arq);
    rewind(ar);

    printf("Arquivos que serão apagados...\n");
    int valores = 0;

    while(fscanf(arq, "%d|%49[^|]|%99[^|]|%f", &codigo, nome, descricao, &preco) == 4)
    {
        if(preco > 200)
        {
            printf("Preco: %.2f\n", preco);
            printf("Codigo: %d\n", codigo);
            printf("Nome: %s\n", nome);
            printf("Descricao: %s\n", descricao);
            valores = 1;
        }
        
    } 
    rewind(arq);

    while(fscanf(arq, "%d|%49[^|]|%99[^|]|%f", &codigo, nome, descricao, &preco) == 4)
    {
        if(preco > 200)
        {
            continue;
        }
        fprintf(ar, "%d|%s|%s|%.2f", codigo, nome, descricao, preco);
    } 

    if(!valores)
    {
        printf("Não há valors acima de R$200 reais\n");
    }

    char a;

    printf("Deseja continua com a exclusão desses produtos?(s ou n)\n");
    scanf(" %c", &a);
    if(a == 's' || a == 'S')
    {
        remove("PRODUTOS.txt");
        rename("Temp.txt", "PRODUTOS.txt");
        printf("Arquivo atualizado\n");
    }
    if(a == 'n' || a == 'N')
    {
        remove("Temp.txt");
    }
    else{
        printf("Opcão invalida, encerrando o programa");
        fclose(arq);
        fclose(ar);
        return 0;
    }
    printf("Fechando arquivo........\n");

    fclose(arq);
    fclose(arq);
    
    return 0;
}