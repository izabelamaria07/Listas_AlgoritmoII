#include <stdio.h>
#include <stdlib.h>

int* somarColunas(int **A, int N) 
{
    int *B = calloc(N, sizeof(int));

    if (B == NULL) 
    {
        return NULL;
    }

    for (int j = 0; j < N; j++) 
    {
        for (int i = 0; i < N; i++) 
        {
            B[j] += A[i][j];
        }
    }

    return B;
}

int main() 
{
    int N;

    printf("Digite N: ");
    scanf("%d", &N);

    if (N <= 0) 
    {
        return 1;
    }

    int **A = malloc(N * sizeof(int *));

    if (A == NULL) 
    {
        return 1;
    }

    for (int i = 0; i < N; i++) 
    {
        A[i] = malloc(N * sizeof(int));

        if (A[i] == NULL) 
        {
            for (int k = 0; k < i; k++) free(A[k]);
            free(A);
            return 1;
        }
    }

    for (int i = 0; i < N; i++) 
    {
        for (int j = 0; j < N; j++) 
        {
            scanf("%d", &A[i][j]);
        }
    }

    int *B = somarColunas(A, N);

    if (B == NULL) 
    {
        for (int i = 0; i < N; i++) free(A[i]);
        free(A);
        return 1;
    }

    for (int j = 0; j < N; j++) 
    {
        printf("%d ", B[j]);
    }

    for (int i = 0; i < N; i++) 
    {
        free(A[i]);
    }

    free(A);
    free(B);

    return 0;
}