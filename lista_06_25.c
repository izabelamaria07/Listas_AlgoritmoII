#include <stdio.h>

struct Produto 
{
    int codigo;
    char descricao[50];
    float preco;
};

int main() 
{
    FILE *arquivo;
    struct Produto p;
    float minimo, maximo, desconto;

    printf("Preco minimo: ");
    scanf("%f", &minimo);

    printf("Preco maximo: ");
    scanf("%f", &maximo);

    printf("Percentual de desconto: ");
    scanf("%f", &desconto);

    arquivo = fopen("PRODUTOS.txt", "rb+");

    if (arquivo == NULL) return 1;

    while (fread(&p, sizeof(p), 1, arquivo)) 
    {
        if (p.preco >= minimo && p.preco <= maximo) 
        {
            p.preco = p.preco * (1 - desconto / 100);

            fseek(arquivo, -(long)sizeof(p), SEEK_CUR);
            fwrite(&p, sizeof(p), 1, arquivo);
            fflush(arquivo);
        }
    }

    fclose(arquivo);

    return 0;
}