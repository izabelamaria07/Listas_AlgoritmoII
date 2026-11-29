#include <stdio.h>
#include <stdlib.h>

int* produto(int **A, int B[], int N) 
{
    int *C = calloc(N, sizeof(int));

    if (C == NULL) 
    {
        return NULL;
    }

    for (int i = 0; i < N; i++) 
    {
        for (int j = 0; j < N; j++) 
        {
            C[i] += A[i][j] * B[j];
        }
    }

    return C;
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
    int *B = malloc(N * sizeof(int));

    if (A == NULL || B == NULL) 
    {
        free(A);
        free(B);
        return 1;
    }

    for (int i = 0; i < N; i++) 
    {
        A[i] = malloc(N * sizeof(int));

        if (A[i] == NULL) 
        {
            for (int k = 0; k < i; k++) 
            {
                free(A[k]);
            }
            free(A);
            free(B);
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

    for (int i = 0; i < N; i++) 
    {
        scanf("%d", &B[i]);
    }

    int *C = produto(A, B, N);

    if (C == NULL) 
    {
        for (int i = 0; i < N; i++) free(A[i]);
        free(A);
        free(B);
        return 1;
    }

    for (int i = 0; i < N; i++) 
    {
        printf("%d ", C[i]);
    }

    for (int i = 0; i < N; i++) 
    {
        free(A[i]);
    }

    free(A);
    free(B);
    free(C);

    return 0;
}