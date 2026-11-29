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
    int documento, codigo, encontrado = 0;

    arquivo = fopen("Recebimentos.dat", "rb+");

    if (arquivo == NULL) return 1;

    printf("Numero do documento: ");
    scanf("%d", &documento);

    printf("Codigo do cliente: ");
    scanf("%d", &codigo);

    while (fread(&r, sizeof(r), 1, arquivo)) 
    {
        if (r.Num_doc == documento && r.Cod_Cli == codigo) 
        {
            printf("Novo valor: ");
            scanf("%f", &r.Valor_doc);

            printf("Nova data de emissao: ");
            scanf("%10s", r.Data_Emissao);

            printf("Nova data de vencimento: ");
            scanf("%10s", r.Data_Vencimento);

            fseek(arquivo, -(long)sizeof(r), SEEK_CUR);
            fwrite(&r, sizeof(r), 1, arquivo);

            encontrado = 1;
            break;
        }
    }

    fclose(arquivo);

    if (!encontrado) 
    {
        printf("Recebimento nao encontrado!\n");
    }

    return 0;
}