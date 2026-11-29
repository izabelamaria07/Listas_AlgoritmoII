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
    float minimo, maximo;

    printf("Valor minimo: ");
    scanf("%f", &minimo);

    printf("Valor maximo: ");
    scanf("%f", &maximo);

    arquivo = fopen("Recebimentos.dat", "rb");

    if (arquivo == NULL) return 1;

    while (fread(&r, sizeof(r), 1, arquivo)) 
    {
        if (r.Valor_doc >= minimo && r.Valor_doc <= maximo) 
        {
            printf("Documento: %d - Valor: %.2f\n",
                   r.Num_doc, r.Valor_doc);
        }
    }

    fclose(arquivo);

    return 0;
}