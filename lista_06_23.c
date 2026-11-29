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
    char letra;
    float minimo, maximo;

    printf("Digite a letra: ");
    scanf(" %c", &letra);

    printf("Preco minimo: ");
    scanf("%f", &minimo);

    printf("Preco maximo: ");
    scanf("%f", &maximo);

    arquivo = fopen("PRODUTOS.txt", "rb");

    if (arquivo == NULL) return 1;

    while (fread(&p, sizeof(p), 1, arquivo)) 
    {
        if (toupper((unsigned char)p.descricao[0]) == toupper((unsigned char)letra)
            && p.preco >= minimo && p.preco <= maximo) 
        {
            printf("%s - R$ %.2f\n", p.descricao, p.preco);
        }
    }

    fclose(arquivo);

    return 0;
}