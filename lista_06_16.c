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
    struct Produto p, aux;
    int encontrado = 0;

    printf("Codigo: ");
    scanf("%d", &p.codigo);

    arquivo = fopen("PRODUTOS.txt", "rb");

    if (arquivo != NULL) 
    {
        while (fread(&aux, sizeof(aux), 1, arquivo)) 
        {
            if (aux.codigo == p.codigo) 
            {
                encontrado = 1;
                break;
            }
        }

        fclose(arquivo);
    }

    if (encontrado) 
    {
        printf("Codigo ja cadastrado!\n");
        return 0;
    }

    printf("Descricao: ");
    scanf(" %[^\n]", p.descricao);

    printf("Preco: ");
    scanf("%f", &p.preco);

    arquivo = fopen("PRODUTOS.txt", "ab");

    if (arquivo == NULL) return 1;

    fwrite(&p, sizeof(p), 1, arquivo);

    fclose(arquivo);

    return 0;
}