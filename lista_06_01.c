#include <stdio.h>

int main() 
{
    FILE *clientes, *recebimentos;

    clientes = fopen("Clientes.dat", "wb");
    recebimentos = fopen("Recebimentos.dat", "wb");

    if (clientes == NULL || recebimentos == NULL) 
    {
        printf("Erro ao criar arquivos!\n");
        return 1;
    }

    fclose(clientes);
    fclose(recebimentos);

    printf("Arquivos criados com sucesso!\n");

    return 0;
}