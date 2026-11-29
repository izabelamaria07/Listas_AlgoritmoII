#include <stdio.h>

struct Produto 
{
    int codigo;
    char descricao[50];
    float preco;
};

int main() 
{
    FILE *arquivo, *temp;
    struct Produto p;
    int codigo;

    printf("Codigo do produto: ");
    scanf("%d", &codigo);

    arquivo = fopen("PRODUTOS.txt", "rb");
    temp = fopen("TEMP.txt", "wb");

    if (arquivo == NULL || temp == NULL) return 1;

    while (fread(&p, sizeof(p), 1, arquivo)) 
    {
        if (p.codigo != codigo) 
        {
            fwrite(&p, sizeof(p), 1, temp);
        }
    }

    fclose(arquivo);
    fclose(temp);

    remove("PRODUTOS.txt");
    rename("TEMP.txt", "PRODUTOS.txt");

    return 0;
}