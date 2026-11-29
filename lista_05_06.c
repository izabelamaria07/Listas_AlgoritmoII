#include <stdio.h>
#include <stdlib.h>

int buscar(int **matriz, int L, int C, int valor) 
{
    for (int i = 0; i < L; i++) 
    {
        for (int j = 0; j < C; j++) 
        {
            if (matriz[i][j] == valor) 
            {
                return 1;
            }
        }
    }

    return 0;
}

int main() 
{
    int L, C, valor;
    int **matriz;

    printf("Digite as linhas e colunas: ");
    scanf("%d %d", &L, &C);

    if (L <= 0 || C <= 0) 
    {
        return 1;
    }

    matriz = malloc(L * sizeof(int *));

    if (matriz == NULL) 
    {
        return 1;
    }

    for (int i = 0; i < L; i++) 
    {
        matriz[i] = malloc(C * sizeof(int));

        if (matriz[i] == NULL) {
            for (int k = 0; k < i; k++) 
            {
                free(matriz[k]);
            }
            free(matriz);
            return 1;
        }
    }

    for (int i = 0; i < L; i++) 
    {
        for (int j = 0; j < C; j++) 
        {
            printf("Digite um valor: ");
            scanf("%d", &matriz[i][j]);
        }
    }

    printf("Valor para buscar: ");
    scanf("%d", &valor);

    printf("Resultado: %d\n", buscar(matriz, L, C, valor));

    for (int i = 0; i < L; i++) 
    {
        free(matriz[i]);
    }

    free(matriz);

    return 0;
}