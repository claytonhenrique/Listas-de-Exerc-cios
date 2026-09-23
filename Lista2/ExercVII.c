#include <stdio.h>
#include <string.h>

int Procurando_Compatibilidade(char *principal, char *secundario);

int main()
{
    char principal[100];
    char secundaria[100];
    
    printf("Qual seria a primeira: ");
    fgets(principal, 100, stdin);

    printf("\n");

    printf("Qual seria a segunda: ");
    fgets(secundaria, 100, stdin);
    
    if(Procurando_Compatibilidade(principal, secundaria) == 1)
    {
        printf("As duas strings percorrem entre si");
    }
    else
    {
        printf("As strings são distintas");
    }

}

int Procurando_Compatibilidade(char *principal, char *secundario)
{


    if(*principal == '\0' || *secundario == '\0')
    {
        return 0;
    }
    
    else
    {
        for(int i = 0; *principal != '\0'; principal++)
        {
            char *p1 = principal;
            char *p2 = secundario;
            
            while(*p2 == *p1 && *p2 != '\0')
            {
                p1++;
                p2++;
            }

            if(*p2 == '\0')
            {
                return 1;
            }

        }
    }
}
