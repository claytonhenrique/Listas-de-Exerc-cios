#include <stdio.h>
#include <stdlib.h>

struct Cadastro {
    int idade;
    int endereco;
    char nome[50];
};

Cadastro* criarcadastro(int v)
{
    struct Cadastro *ptr;
    ptr = calloc(v, sizeof(struct Cadastro));

    for(int i = 0; i < v; i++)
    {
        printf("Qual a idade: ");
        scanf("%d", &prt[i].idade);

        printf("Qual o endereco: ");
        scanf("%d%*c", &prt[i].endereco);

        printf("Qual seria o nome: ");
        fgets(ptr[i].nome, 50, stdin);
        prt[i].nome[strcspn(prt[i].nome, "\n")] = '\0';


    }

    return ptr;
}

int main()
{
    int n;

    struct Cadastro *prt;

    printf("Tamanho de N: ");
    scanf("%d", &n);

    prt = criarcadatro(n);


    for(int i = 0; i < n; i++)
    {
        printf("Estrutura: [%d]\n", i + 1);
        printf("Idade: %d\n", prt[i]->idade);
        printf("Endereco: %d\n", prt[i]->endereco);
        printf("Nome: %s\n", prt[i]->nome);
        printf("\n");
    }

    free(prt);
    return 0;
}

