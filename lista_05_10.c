#include <stdio.h>
#include <stdlib.h>

int* criarVetor(int N, int valor) 
{
    if (N <= 0) 
    {
        return NULL;
    }

    int *V = malloc(N * sizeof(int));

    if (V == NULL) 
    {
        return NULL;
    }

    for (int i = 0; i < N; i++) 
    {
        V[i] = valor;
    }

    return V;
}

int main() 
{
    int N, valor;

    printf("Digite N: ");
    scanf("%d", &N);

    printf("Digite o valor: ");
    scanf("%d", &valor);

    int *V = criarVetor(N, valor);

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