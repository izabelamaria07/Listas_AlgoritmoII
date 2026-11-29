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
    FILE *arq, *temp;
    struct Cliente c;
    int codigo;

    printf("Codigo do cliente: ");
    scanf("%d", &codigo);

    arq = fopen("Clientes.dat", "rb");
    temp = fopen("Temp.dat", "wb");

    if (arq == NULL || temp == NULL) return 1;

    while (fread(&c, sizeof(c), 1, arq)) 
    {
        if (c.Cod_Cli != codigo) 
        {
            fwrite(&c, sizeof(c), 1, temp);
        }
    }

    fclose(arq);
    fclose(temp);

    remove("Clientes.dat");
    rename("Temp.dat", "Clientes.dat");

    struct Recebimento r;

    arq = fopen("Recebimentos.dat", "rb");
    temp = fopen("Temp.dat", "wb");

    if (arq == NULL || temp == NULL) return 1;

    while (fread(&r, sizeof(r), 1, arq)) 
    {
        if (r.Cod_Cli != codigo) 
        {
            fwrite(&r, sizeof(r), 1, temp);
        }
    }

    fclose(arq);
    fclose(temp);

    remove("Recebimentos.dat");
    rename("Temp.dat", "Recebimentos.dat");

    printf("Exclusao realizada!\n");

    return 0;
}