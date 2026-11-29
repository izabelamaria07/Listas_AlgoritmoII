#include <stdio.h>

struct Aluno
{
    int matricula;
    char nome[50];
    float notas[3];
};
int main()
{
    printf("Tamanho da estrura: %zu bytes\n", sizeof(struct Aluno));
}