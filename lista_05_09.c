#include <stdio.h>
#include <stdlib.h>
#include <string.h>

char* inverter(char texto[]) 
{
    int tamanho = strlen(texto);

    char *invertida = malloc((tamanho + 1) * sizeof(char));

    if (invertida == NULL) 
    {
        return NULL;
    }

    for (int i = 0; i < tamanho; i++) 
    {
        invertida[i] = texto[tamanho - 1 - i];
    }

    invertida[tamanho] = '\0';

    return invertida;
}

int main() 
{
    char texto[100];

    printf("Digite uma palavra: ");
    scanf("%99s", texto);

    char *resultado = inverter(texto);

    if (resultado == NULL) 
    {
        return 1;
    }

    printf("Invertida: %s\n", resultado);

    free(resultado);

    return 0;
}