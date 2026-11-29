#include <stdio.h>
#include <stdlib.h>

int* multiplicar(int A[], int B[], int N) 
{
    int *C = malloc(N * sizeof(int));

    if (C == NULL) 
    {
        return NULL;
    }

    for (int i = 0; i < N; i++) 
    {
        C[i] = A[i] * B[i];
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

    int A[N], B[N];

    for (int i = 0; i < N; i++) 
    {
        printf("A[%d]: ", i);
        scanf("%d", &A[i]);
    }

    for (int i = 0; i < N; i++) 
    {
        printf("B[%d]: ", i);
        scanf("%d", &B[i]);
    }

    int *C = multiplicar(A, B, N);

    if (C == NULL) 
    {
        return 1;
    }

    for (int i = 0; i < N; i++) 
    {
        printf("%d ", C[i]);
    }

    free(C);

    return 0;
}