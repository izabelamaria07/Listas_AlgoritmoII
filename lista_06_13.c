#include <stdio.h>

struct Estacao 
{
    int codigo;
    char nome[50];
};

struct Estilista 
{
    int codigo;
    char nome[50];
    float salario;
};

struct Roupa 
{
    int codigo;
    char descricao[50];
    int codEstilista;
    int codEstacao;
    int ano;
};

int main() 
{
    FILE *arq;
    struct Estacao e;
    struct Estilista s;
    struct Roupa r;
    int opcao, codigo, existe;

    do 
    {
        printf("\n1 - Cadastrar estacao");
        printf("\n2 - Cadastrar estilista");
        printf("\n3 - Cadastrar roupa");
        printf("\n4 - Relatorio de roupas");
        printf("\n0 - Sair\n");
        scanf("%d", &opcao);

        if (opcao == 1) 
        {
            arq = fopen("Estacao.dat", "ab");

            printf("Codigo: ");
            scanf("%d", &e.codigo);

            printf("Nome: ");
            scanf(" %[^\n]", e.nome);

            fwrite(&e, sizeof(e), 1, arq);
            fclose(arq);
        }

        else if (opcao == 2) 
        {
            arq = fopen("Estilista.dat", "ab");

            printf("Codigo: ");
            scanf("%d", &s.codigo);

            printf("Nome: ");
            scanf(" %[^\n]", s.nome);

            printf("Salario: ");
            scanf("%f", &s.salario);

            fwrite(&s, sizeof(s), 1, arq);
            fclose(arq);
        }

        else if (opcao == 3) 
        {
            existe = 0;

            printf("Codigo do estilista: ");
            scanf("%d", &r.codEstilista);

            arq = fopen("Estilista.dat", "rb");

            if (arq != NULL) 
            {
                while (fread(&s, sizeof(s), 1, arq)) 
                {
                    if (s.codigo == r.codEstilista)
                        existe = 1;
                }
                fclose(arq);
            }

            printf("Codigo da estacao: ");
            scanf("%d", &r.codEstacao);

            arq = fopen("Estacao.dat", "rb");

            if (arq != NULL) 
            {
                while (fread(&e, sizeof(e), 1, arq)) 
                {
                    if (e.codigo == r.codEstacao)
                        existe = existe + 1;
                }
                fclose(arq);
            }

            if (existe == 2) 
            {
                printf("Codigo da roupa: ");
                scanf("%d", &r.codigo);

                printf("Descricao: ");
                scanf(" %[^\n]", r.descricao);

                printf("Ano: ");
                scanf("%d", &r.ano);

                arq = fopen("Roupa.dat", "ab");
                fwrite(&r, sizeof(r), 1, arq);
                fclose(arq);
            } 
            else 
            {
                printf("Estilista ou estacao nao cadastrado!\n");
            }
        }

        else if (opcao == 4) 
        {
            printf("Codigo da estacao: ");
            scanf("%d", &codigo);

            arq = fopen("Roupa.dat", "rb");

            if (arq != NULL) 
            {
                while (fread(&r, sizeof(r), 1, arq)) 
                {
                    if (r.codEstacao == codigo) 
                    {
                        printf("\nRoupa: %s\n", r.descricao);

                        FILE *f = fopen("Estilista.dat", "rb");

                        if (f != NULL) 
                        {
                            while (fread(&s, sizeof(s), 1, f)) 
                            {
                                if (s.codigo == r.codEstilista) 
                                {
                                    printf("Estilista: %s\n", s.nome);
                                    break;
                                }
                            }
                            fclose(f);
                        }
                    }
                }
                fclose(arq);
            }
        }

    } 
    while (opcao != 0);

    return 0;
}