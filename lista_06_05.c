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
    int codigo, encontrado = 0;

    arquivo = fopen("Clientes.dat", "rb+");

    if (arquivo == NULL) return 1;

    printf("Codigo do cliente: ");
    scanf("%d", &codigo);

    while (fread(&c, sizeof(c), 1, arquivo)) 
    {
        if (c.Cod_Cli == codigo) 
        {
            printf("Novo nome: ");
            scanf(" %[^\n]", c.Nome);

            printf("Novo endereco: ");
            scanf(" %[^\n]", c.Endereco);

            printf("Novo telefone: ");
            scanf(" %[^\n]", c.Fone);

            fseek(arquivo, -(long)sizeof(c), SEEK_CUR);
            fwrite(&c, sizeof(c), 1, arquivo);

            encontrado = 1;
            break;
        }
    }

    fclose(arquivo);

    if (!encontrado) 
    {
        printf("Cliente nao encontrado!\n");
    }

    return 0;
}