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

    arquivo = fopen("PRODUTOS.txt", "rb+");

    if (arquivo == NULL) return 1;

    while (fread(&p, sizeof(p), 1, arquivo)) 
    {
        if (p.preco > 100) 
        {
            p.preco += 10;

            fseek(arquivo, -(long)sizeof(p), SEEK_CUR);
            fwrite(&p, sizeof(p), 1, arquivo);
            fflush(arquivo);
        }
    }

    fclose(arquivo);

    return 0;
}