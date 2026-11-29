#include <stdio.h>
#include <stdlib.h>

int main() 
{
    int N;
    int *vetor;

    printf("Digite o tamanho do vetor: ");
    scanf("%d", &N);

    vetor = malloc(N * sizeof(int));

    for (int i = 0; i < N; i++) 
    {
        printf("Digite um valor: ");
        scanf("%d", &vetor[i]);
    }

    printf("Vetor: ");

    for (int i = 0; i < N; i++) 
    {
        printf("%d ", vetor[i]);
    }

    free(vetor);

    return 0;
}