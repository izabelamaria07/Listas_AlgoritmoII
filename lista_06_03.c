#include <stdio.h>

struct Cliente 
{
    int Cod_Cli;
    char Nome[50];
    char Endereco[100];
    char Fone[20];
};

struct Recebimento 
{
    int Num_doc;
    float Valor_doc;
    char Data_Emissao[11];
    char Data_Vencimento[11];
    int Cod_Cli;
};

int main() 
{
    FILE *clientes, *recebimentos;
    struct Cliente c;
    struct Recebimento r;
    int encontrado = 0;

    printf("Codigo do cliente: ");
    scanf("%d", &r.Cod_Cli);

    clientes = fopen("Clientes.dat", "rb");

    if (clientes == NULL) return 1;

    while (fread(&c, sizeof(c), 1, clientes)) 
    {
        if (c.Cod_Cli == r.Cod_Cli) 
        {
            encontrado = 1;
            break;
        }
    }

    fclose(clientes);

    if (!encontrado) 
    {
        printf("Cliente nao cadastrado!\n");
        return 0;
    }

    printf("Numero do documento: ");
    scanf("%d", &r.Num_doc);

    printf("Valor: ");
    scanf("%f", &r.Valor_doc);

    printf("Data de emissao (DD/MM/AAAA): ");
    scanf("%10s", r.Data_Emissao);

    printf("Data de vencimento (DD/MM/AAAA): ");
    scanf("%10s", r.Data_Vencimento);

    recebimentos = fopen("Recebimentos.dat", "ab");

    if (recebimentos == NULL) return 1;

    fwrite(&r, sizeof(r), 1, recebimentos);

    fclose(recebimentos);

    return 0;
}