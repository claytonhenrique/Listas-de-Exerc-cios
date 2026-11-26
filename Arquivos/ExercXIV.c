

#include <stdio.h>
#include <string.h>


//14 - Faça um programa que apresente o seguinte menu de opções:
//1. Criar
//2. Incluir
//3. Sair
//Digite a opção desejada
//Na opcão 1: criar um arquivo com os campos: numero, nome, nota1 e nota2.

struct Arquivo{

    int numero;
    char nome[50];
    float nota1;
    float nota2;
};

//Na opção 2: incluir todos os dados digitados, podendo haver repetição. No final da
//inclusão após pressionar ENTER o programa deve mostrar todos os registros
// cadastrados, calcular e mostrar a média das notas de cada registro.

int main()
{
    struct Arquivo A;

    int op;

    retorne:

    printf("1. Criar\n");
    printf("2. Incluir\n");
    printf("3. Sair\n");
    printf("Qual opção deseja: ");
    scanf("%d", &op);

    switch (op) {

        case 1:
        {
            FILE *a = fopen("Arquivo.dat", "wb");
            if(a == NULL){ return 1;}

            fclose(a);
            printf("Arquivo criado\n");
            break;
        }
        case 2:
        {
            FILE *b = fopen("Arquivo.dat", "a+b");
            if(b == NULL){ return 1;}

            printf("Numero: ");
            scanf("%d", &A.numero);
            getchar();

            printf("Nome: ");
            fgets(A.nome, sizeof(A.nome), stdin);
            A.nome[strcspn(A.nome, "\n")] = '\0';

            printf("Nota 1: ");
            scanf("%f", &A.nota1);

            printf("Nota 2: ");
            scanf("%f", &A.nota2);

            printf("Preparando registro\n");

            if(fwrite(&A, sizeof(A), 1, b) != 1){return 1; printf("erro de gravação");}

            fseek(b, 0, SEEK_SET);

            while(fread(&A, sizeof(A), 1, b) == 1)
            {
                printf("Numero: %d \n", A.numero);
                printf("Nome: %s \n", A.nome);

                float media =(float)(A.nota2 + A.nota1) / 2;
                printf("Media: %.2f \n", media);
                printf("----------------------------\n");

                
            }
        
            fclose(b);
            break;
        }
        case 3:
        {
             printf("Fechando arquivo....");
            break;
        }
        default:
        {
            printf("Opcao invalida\n");
        }
    
    }

    if(op == 1 || op == 2)
    {
        goto retorne;
    }

    return 0;
}