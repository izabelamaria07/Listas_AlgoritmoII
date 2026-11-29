#include <stdio.h>

struct Aluno 
{
    int numero;
    char nome[50];
    float nota1, nota2;
};

int main() 
{
    FILE *arquivo;
    struct Aluno a;
    int opcao;

    do 
    {
        printf("\n1. Criar");
        printf("\n2. Incluir");
        printf("\n3. Sair");
        printf("\nDigite a opcao: ");
        scanf("%d", &opcao);

        if (opcao == 1) 
        {
            arquivo = fopen("Alunos.dat", "wb");

            if (arquivo != NULL) 
            {
                fclose(arquivo);
                printf("Arquivo criado!\n");
            }
        }

        else if (opcao == 2) 
        {
            arquivo = fopen("Alunos.dat", "ab");

            if (arquivo == NULL) return 1;

            do 
            {
                printf("Numero: ");
                scanf("%d", &a.numero);

                printf("Nome: ");
                scanf(" %[^\n]", a.nome);

                printf("Nota 1: ");
                scanf("%f", &a.nota1);

                printf("Nota 2: ");
                scanf("%f", &a.nota2);

                fwrite(&a, sizeof(a), 1, arquivo);

                printf("Pressione ENTER para continuar ou finalize com EOF.\n");
            } 
            while (scanf("%d", &opcao) == 1 && opcao == 1);

            fclose(arquivo);

            arquivo = fopen("Alunos.dat", "rb");

            while (fread(&a, sizeof(a), 1, arquivo)) 
            {
                printf("\nNumero: %d\n", a.numero);
                printf("Nome: %s\n", a.nome);
                printf("Media: %.2f\n", (a.nota1 + a.nota2) / 2);
            }

            fclose(arquivo);
        }

    } 
    while (opcao != 3);

    return 0;
}