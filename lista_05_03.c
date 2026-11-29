#include <stdio.h>
#include <stdlib.h>

struct Cadastro 
{
    char nome[50];
    int idade;
    char endereco[100];
};

struct Cadastro* criarCadastro(int N) 
{
    struct Cadastro *p = malloc(N * sizeof(struct Cadastro));

    for (int i = 0; i < N; i++) 
    {
        printf("Nome: ");
        scanf("%s", p[i].nome);

        printf("Idade: ");
        scanf("%d", &p[i].idade);

        printf("Endereco: ");
        scanf("%s", p[i].endereco);
    }

    return p;
}

int main() 
{
    int N;

    printf("Quantidade de pessoas: ");
    scanf("%d", &N);

    struct Cadastro *p = criarCadastro(N);

    free(p);

    return 0;
}