#include <stdio.h>

int main() 
{
    FILE *arquivo;

    arquivo = fopen("PRODUTOS.txt", "w");

    if (arquivo == NULL) return 1;

    fclose(arquivo);

    printf("Arquivo criado!\n");

    return 0;
}