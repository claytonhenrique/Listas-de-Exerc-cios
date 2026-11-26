#include <stdio.h>
#include <stdlib.h>
#include <string.h>

struct Aluno{

    int matricula;
    char nome[50];
    float nota[3];

};

int main(){

    struct Aluno materia;

    printf("Qual seria a matricula: ");
    scanf("%d%*c", &materia.matricula);

    printf("Qual seria o nome: ");
    fgets(materia.nome, 50, stdin);
    materia.nome[strcspn(materia.nome, "\n")] = '\0';


    for(int i = 0; i < 3; i++)
    {
        printf("As notas do aluno: ");
        scanf("%f", &materia.nota[i]);
    }

    printf("O tamanho da estrutura eh: %zu", sizeof(materia));

    return 0;
}