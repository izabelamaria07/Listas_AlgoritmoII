#include <stdio.h>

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
    FILE *arquivo;
    struct Recebimento r;
    int codigo;

    printf("Codigo do cliente: ");
    scanf("%d", &codigo);

    arquivo = fopen("Recebimentos.dat", "rb");

    if (arquivo == NULL) return 1;

    while (fread(&r, sizeof(r), 1, arquivo)) 
    {
        if (r.Cod_Cli == codigo) 
        {
            printf("\nDocumento: %d\n", r.Num_doc);
            printf("Valor: %.2f\n", r.Valor_doc);
            printf("Emissao: %s\n", r.Data_Emissao);
            printf("Vencimento: %s\n", r.Data_Vencimento);
        }
    }

    fclose(arquivo);

    return 0;
}