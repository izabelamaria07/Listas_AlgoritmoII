#include <stdio.h>
#include <ctype.h>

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

    arquivo = fopen("PRODUTOS.txt", "rb");

    if (arquivo == NULL) return 1;

    while (fread(&p, sizeof(p), 1, arquivo)) 
    {
        if (toupper((unsigned char)p.descricao[0]) == 'M') 
        {
            printf("%s - R$ %.2f\n", p.descricao, p.preco);
        }
    }

    fclose(arquivo);

    return 0;
}