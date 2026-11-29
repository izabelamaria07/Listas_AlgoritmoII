#include <stdio.h>
#include <stdlib.h>

int** criarMatriz(int N) 
{
    if (N <= 0) 
    {
        return NULL;
    }

    int **M = malloc(N * sizeof(int *));

    if (M == NULL) 
    {
        return NULL;
    }

    for (int i = 0; i < N; i++) 
    {
        M[i] = malloc(N * sizeof(int));

        if (M[i] == NULL) 
        {
            for (int k = 0; k < i; k++) 
            {
                free(M[k]);
            }
            free(M);
            return NULL;
        }
    }

    for (int i = 0; i < N; i++) 
    {
        for (int j = 0; j < N; j++) 
        {
            if (i == j) 
            {
                M[i][j] = 1;
            } else {
                M[i][j] = 0;
            }
        }
    }

    return M;
}

int main() 
{
    int N;

    printf("Digite N: ");
    scanf("%d", &N);

    int **M = criarMatriz(N);

    if (M == NULL) 
    {
        return 1;
    }

    for (int i = 0; i < N; i++) 
    {
        for (int j = 0; j < N; j++) 
        {
            printf("%d ", M[i][j]);
        }
        printf("\n");
    }

    for (int i = 0; i < N; i++) 
    {
        free(M[i]);
    }

    free(M);

    return 0;
}