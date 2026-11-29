#include <stdio.h>

int main() 
{
    FILE *estilista, *roupa, *estacao;

    estilista = fopen("Estilista.dat", "wb");
    roupa = fopen("Roupa.dat", "wb");
    estacao = fopen("Estacao.dat", "wb");

    if (estilista == NULL || roupa == NULL || estacao == NULL) 
    {
        return 1;
    }

    fclose(estilista);
    fclose(roupa);
    fclose(estacao);

    printf("Arquivos criados!\n");

    return 0;
}