#include <stdio.h>
#include <string.h>

//19 – Faça um programa para alterar os preços dos produtos em R$ 10,00, mas apenas os
//produtos que já custam mais de R$ 100,00.

int main()
{


    FILE *ARQ = fopen("PRODUTOS.txt", "r");
    FILE *TEMP = fopen("temp.txt", "w");
    
    retorne:
    
    int codigo;
    char descricao[100];
    float preco;
    char nome[50];
    int a;

    
    printf("Somar ou substrair o valor(1 para somar - 2 para subtrair): ");
    scanf("%d", &a);

    while(fscanf(ARQ, "%d|%49[^|]|%99[^|]|%f\n", &codigo, nome, descricao, &preco) == 4)
    {
        if(preco > 100)
        {
            if(a == 1)
            {
                printf("Codigo: %d\n", codigo);
                printf("Descricao: %s\n", descricao);
                printf("Preco: %.2f\n", preco);
                printf("\n");
                
                preco = preco + 10;
                printf("Preco alterado: %.2f", preco);
                fprintf(TEMP, "%d|%s|%s|%f\n", codigo, nome, descricao, preco);
            }
            if(a == 2)
            {
                printf("Codigo: %d", codigo);
                printf("Descricao: %s", descricao);
                printf("Preco: %.2f", preco);
                printf("\n");

                preco = preco - 10;
                printf("Preco alterado: %.2f", preco);
                fprintf(TEMP, "%d|%s|%s|%f\n", codigo, nome, descricao, preco);
            }
            else {
                printf("Opcão invalida. Tente novamente.");
                remove("temp.txt");
                rewind(ARQ);
                goto retorne;
            }
            
        }
    }
    char b;

    fclose(ARQ);
    fclose(TEMP);
    printf("Deseja alterar definitivamente: ");
    scanf("%c", &b);

    if(b == 's' || b == 'S')
    {
        remove("PRODUTOS.txt");
        rename("temp.txt", "PRODUTOS.txt");
        printf("Arquivo alterado....\n");
    }
    if(b == 'n' || b == 'N')
    {
        remove("temp.txt");
    }
    printf("Fechando arquivo....\n");
    return 0;
}