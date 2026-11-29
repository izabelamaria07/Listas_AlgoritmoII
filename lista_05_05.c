#include <stdio.h>
#include <stdlib.h>

int main() 
{
    int N;
    int *V;

    do {
        printf("Digite N: ");
        scanf("%d", &N);
    } while (N <= 0);

    V = malloc(N * sizeof(int));

    if (V == NULL) 
    {
        return 1;
    }

    for (int i = 0; i < N; i++) 
    {
        do 
        {
            printf("Digite um valor maior ou igual a 2: ");
            scanf("%d", &V[i]);
        } while (V[i] < 2);
    }

    printf("Vetor: ");

    for (int i = 0; i < N; i++) 
    {
        printf("%d ", V[i]);
    }

    free(V);

    return 0;
}