#include <stdio.h>
#include <stdlib.h>

int* criarVetor(int N) 
{
    if (N <= 0) 
    {
        return NULL;
    }

    int *V = malloc(N * sizeof(int));

    return V;
}

int main() 
{
    int N;

    printf("Digite N: ");
    scanf("%d", &N);

    int *V = criarVetor(N);

    if (V == NULL) 
    {
        printf("Nao foi possivel alocar memoria.\n");
    } 
    else 
    {
        printf("Vetor alocado com sucesso!\n");
        free(V);
    }

    return 0;
}