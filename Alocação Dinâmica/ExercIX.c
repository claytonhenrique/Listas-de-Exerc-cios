#include <stdio.h>
#include <string.h>
#include <stdlib.h>

char *InverterString(char *string, size_t tamanho);

int main()
{
    char string[50];
    

    printf("Qual seria a sua string: ");
    fgets(string, 50, stdin);
    string[strcspn(string, "\n")] = '\0';
    int tamanho = strlen(string);

    char *resultado = InverterString(string, tamanho);

    if(resultado == NULL)
    {
        printf("Valor retornado NULL");
        return 1;
    }

    printf("String Invertida: %s ", resultado);
    free(resultado);
    

    return 0;
}

char *InverterString(char *string, size_t tamanho)
{   
    char *resultado = malloc(tamanho + 1);
    if(string == NULL) return NULL;

    for(size_t i = 0; i < tamanho; i++)
    {
        resultado[i] = string[tamanho - 1 - i];
    }
    resultado[tamanho] = '\0';
    
    return resultado;
}