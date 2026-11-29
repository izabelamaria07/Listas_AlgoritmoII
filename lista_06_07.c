#include <stdio.h>
#include <stdlib.h>
#include <time.h>

struct Cliente 
{
    int Cod_Cli;
    char Nome[50];
    char Endereco[100];
    char Fone[20];
};

struct Recebimento 
{
    int Num_doc;
    float Valor_doc;
    char Data_Emissao[11];
    char Data_Vencimento[11];
    int Cod_Cli;
};

int converterData(char data[]) 
{
    int dia, mes, ano;

    sscanf(data, "%d/%d/%d", &dia, &mes, &ano);

    return ano * 10000 + mes * 100 + dia;
}

int main() 
{
    FILE *arq, *cli;
    struct Recebimento r;
    struct Cliente c;
    char inicio[11], fim[11];
    int atraso;

    printf("Data inicial: ");
    scanf("%10s", inicio);

    printf("Data final: ");
    scanf("%10s", fim);

    int dataInicio = converterData(inicio);
    int dataFim = converterData(fim);

    arq = fopen("Recebimentos.dat", "rb");

    if (arq == NULL) return 1;

    while (fread(&r, sizeof(r), 1, arq) == 1) 
    {

        if (converterData(r.Data_Vencimento) >= dataInicio &&
            converterData(r.Data_Vencimento) <= dataFim) 
            {

            printf("\nDocumento: %d\n", r.Num_doc);
            printf("Valor: %.2f\n", r.Valor_doc);
            printf("Vencimento: %s\n", r.Data_Vencimento);

            cli = fopen("Clientes.dat", "rb");

            if (cli != NULL) 
            {
                while (fread(&c, sizeof(c), 1, cli) == 1) 
                {
                    if (c.Cod_Cli == r.Cod_Cli) {
                        printf("Cliente: %s\n", c.Nome);
                        break;
                    }
                }
                fclose(cli);
            }

            time_t agora = time(NULL);
            struct tm venc = {0};

            int dia, mes, ano;

            sscanf(r.Data_Vencimento, "%d/%d/%d", &dia, &mes, &ano);

            venc.tm_mday = dia;
            venc.tm_mon = mes - 1;
            venc.tm_year = ano - 1900;
            venc.tm_hour = 12;

            time_t dataVenc = mktime(&venc);

            atraso = 0;

            if (dataVenc != -1 && agora > dataVenc) 
            {
                atraso = difftime(agora, dataVenc) / 86400;
            }

            printf("Dias em atraso: %d\n", atraso);
        }
    }

    fclose(arq);

    return 0;
}