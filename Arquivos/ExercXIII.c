#include <string.h>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>


//13 - Faça um programa para:
//-Cadastrar as estações climáticas, por exemplo, primavera-verão e outono-inverno;
//-Cadastrar os estilistas;
//-Cadastrar as roupas. Lembre-se de que estilista e estação devem ter sido previamente
//cadastrados;
//-Mostrar um relatório de todas as roupas de uma determinada estação, informando,
//inclusive, o nome do estilista que a desenhou.

struct Estilista{

    int CodEstilista;
    char nome[50];
    float salario;
};

struct Roupa{

    int CodEstilista;
    int CodRoupa;
    char des[100];
    int CodEstacao;
    int ano;
};

struct Estacao{

    int CodEstacao;
    char Nomeest[15];

};

int main()
{


    struct Estilista E;
    struct Roupa R;
    struct Estacao es;

    retorne:

    //-Cadastrar os estilistas

    FILE *arquivo = fopen("Estilistas.dat", "ab");
    if(arquivo == NULL){return 1;}

    int cod;

    printf("Cadastrando Estilista\n");

    printf("Codigo da estilista: ");
    scanf("%d", &cod);
    getchar();
    E.CodEstilista = cod;
        
    printf("Nome: ");
    fgets(E.nome, sizeof(E.nome), stdin);
    E.nome[strcspn(E.nome,"\n")] = '\0';

    printf("Salario: ");
    scanf("%f", &E.salario);
    getchar();

    if(fwrite(&E, sizeof(E), 1, arquivo) != 1)
    {
        printf("Erro na gravacao");
        return 1;
    }

    fclose(arquivo);


    //-Cadastrar as estações climáticas, por exemplo, primavera-verão e outono-inverno;

    FILE *est = fopen("Estacao.dat","ab");
    if(est == NULL){return 1;}

    es.CodEstacao = cod;

    printf("Qual seria a estacao: ");
    fgets(es.Nomeest, sizeof(es.Nomeest), stdin);
    es.Nomeest[strcspn(es.Nomeest,"\n")] = '\0';

    printf("Qual seria o codigo da estacao: ");
    scanf("%d", &es.CodEstacao);

    if(fwrite(&es, sizeof(es), 1, est) != 1){return 1;}
    
    fclose(est);

    FILE *r = fopen("Roupas.dat", "ab");
    if(r == NULL){return 1;}

    R.CodEstilista = cod;
    R.CodEstacao = es.CodEstacao;

    printf("Codigo da roupa: ");
    scanf("%d", &R.CodRoupa);
    getchar();

    printf("Descricao da roupa: ");
    fgets(R.des, sizeof(R.des), stdin);
    R.des[strcspn(R.des,"\n")] = '\0';

    printf("Ano: ");
    scanf("%d", &R.ano);

    if(fwrite(&R, sizeof(R), 1, r) != 1){printf("Erro de gravar"); return 1;}

    fclose(r);

    char a;

    printf("Gostaria de cadastrar outra estilista?\n");
    printf("S para sim/ N para nao\n");
    scanf(" %c", &a);
    
    if(a == 'S' || a == 's'){goto retorne;}
    else{
        printf("-----------------------------------------\n");
    }
    
    //-Mostrar um relatório de todas as roupas de uma determinada estação, informando,
    //inclusive, o nome do estilista que a desenhou.

    int cod1;
    int cod2;
    printf("Preparando relatorio\n");

    printf("Qual seria o codigo da estilista: ");
    scanf("%d", &cod1);


    printf("Qual seria o codigo da estacao: ");
    scanf("%d", &cod2);

    FILE *interno = fopen("Estilistas.dat", "rb");
    FILE *externo = fopen("Roupas.dat", "rb");

    if(interno == NULL || externo == NULL){
        if(interno != NULL){fclose(interno); return 1;}
        if(externo != NULL){fclose(externo); return 1;}
    }

    while(fread(&R, sizeof(R), 1, externo) == 1)
    {
        if(R.CodEstacao != cod2){continue;}

        while(fread(&E, sizeof(E), 1, interno) == 1)
        {
            if(E.CodEstilista == R.CodEstilista)
            {
                printf("Nome: %s \n", E.nome);
                printf("Codigo da roupa: %d \n", R.CodRoupa);
                printf("Ano: %d \n", R.ano);
                printf("Descricao: %s \n", R.des);
                
            }
        }
    }

    printf("Formumario---------------------\n");

    fclose(interno);
    fclose(externo);

    return 0;
}