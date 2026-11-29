#include <stdio.h>
#include <stdlib.h>

int* criarVetor(int N) 
{
    int *V = malloc(N * sizeof(int));

    if (V == NULL) 
    {
        return NULL;
    }

    for (int i = 0; i < N; i++) 
    {
        V[i] = i;
    }

    return V;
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

    int *V = criarVetor(N);

    if (V == NULL) 
    {
        return 1;
    }

    for (int i = 0; i < N; i++) 
    {
        printf("%d ", V[i]);
    }

    free(V);

    return 0;
}