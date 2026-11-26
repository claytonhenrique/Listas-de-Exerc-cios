//25 – Faça um programa para conceder um percentual de desconto dado pelo usuário aos
//produtos cujos preços estão entre dois valores, também fornecidos pelo usuário.

#include <stdio.h>
#include <string.h>
int main()
{

    int codigo;
    float preco;
    char nome[50];
    char descricao[100];

    float promocao;
    int valor, valor2;

    printf("Qual seria a taxa de desconto?: ");
    scanf("%f", &promocao);

    printf("Qual seria a faxa de precos que será atualizado a promocao: ");
    printf("Inicio: ");
    scanf("%d", &valor);
    printf("Fim: ");
    scanf("%d", &valor2);

    FILE *produto = fopen("PRODUTOS.txt", "r");
    FILE *temp = fopen("Temp.txt", "w");

    if(produto == NULL){return 1;}
    if(temp == NULL){return 1;}

    promocao = promocao / 100.0;

    while(fscanf(produto, "%d|%49[^|]|%99[^|]|%f", &codigo, nome, descricao, &preco) == 4)
    {
        if(preco > valor && preco < valor2)
        {
            printf("Nome: %s", nome);
            printf("Descricao: %s", descricao);
            printf("Codigo: %d", codigo);
            printf("Preco: %f", preco);

            printf("Preco atualizado....\n");

            preco = preco * (1 - promocao);

            printf("Preco apos promocao: %f", preco);
            fprintf(temp, "%d|%s|%s|%.2f", codigo, nome, descricao, preco);
        }
        fprintf(temp, "%d|%s|%s|%.2f", codigo, nome, descricao, preco);
    }
    char op;
    retorne: 
    printf("_---------------------------_\n");
    printf("Gostaria de manter a promocao definitivamente?(S ou N) ");
    scanf(" %c", &op);

    if(op == 's' || op == 'S')
    {
        remove("PRODUTOS.txt");
        rename("Temp.txt", "PRODUTOS.txt");
        fclose(produto);
        fclose(temp);
    }
    if(op == 'n' || op == 'N'){
        remove("Temp.txt");
        fclose(produto);
        fclose(temp);
    }
    else {
        printf("Opcao invalida\n");   
        goto retorne;
    }
    
    printf("Fechando arquivo...\n");
    fclose(produto);
    fclose(temp);
    
    return 0;
}