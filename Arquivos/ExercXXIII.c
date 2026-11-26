//23 – Faça um programa para consultar todos os produtos com nomes começados por
//uma letra digitada pelo usuário e com preços entre dois valores também fornecidos pelo
// usuário

//strncpm = somente parte da string Ex: strncpm(letra, nome, 5) == 0;
//strcpm = precisa que as strings sejam exatamente iguais;

#include <stdio.h>
#include <string.h>

int main()
{
    int codigo;
    char descricao[100];
    char nome[50];
    float preco;

    printf("Qual seria a letra a ser procurada: ");
    char letra;
    scanf(" %c", &letra);
    printf("Qual seria o intervalo para buscar os produtos---------\n");
    int valor, valor2;

    printf("Inicio: ");
    scanf("%d", &valor);

    printf("Fim: ");
    scanf("%d", &valor2);

    FILE *atomic = fopen("PRODUTOS.txt", "r");
    if(atomic == NULL){perror("Erro na abertura do arquivo"); return 1;}
    int achou = 0;

    while(fscanf(atomic, "%d|%49[^|]|%99[^|]|%f", &codigo, nome, descricao, &preco) == 4)
    {
        if(nome[0] == letra)
        {
            if(preco > valor && preco < valor2)
            {
                printf("Nome: %s\n", nome);
                printf("Codigo: %d\n", codigo);
                printf("Preco: %.2f\n", preco);
                printf("Descricao: %s\n", descricao);
                achou  = 1;
            }
        }
    }
    fclose(atomic);

    if(!achou)
    {
        printf("Não foi possivel achar produtos equivalentes...");
        return 0;
    }
    printf("Fechando arquivo\n");

    return 0;
}   