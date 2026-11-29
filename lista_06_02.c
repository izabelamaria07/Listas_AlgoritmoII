#include <stdio.h>

struct Cliente 
{
    int Cod_Cli;
    char Nome[50];
    char Endereco[100];
    char Fone[20];
};

int main() 
{
    FILE *arquivo;
    struct Cliente c;

    arquivo = fopen("Clientes.dat", "ab");

    if (arquivo == NULL) 
    {
        return 1;
    }

    printf("Codigo: ");
    scanf("%d", &c.Cod_Cli);

    printf("Nome: ");
    scanf(" %[^\n]", c.Nome);

    printf("Endereco: ");
    scanf(" %[^\n]", c.Endereco);

    printf("Telefone: ");
    scanf(" %[^\n]", c.Fone);

    fwrite(&c, sizeof(struct Cliente), 1, arquivo);

    fclose(arquivo);

    return 0;
}