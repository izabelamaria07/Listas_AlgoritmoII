#include <stdio.h>
#include <stdlib.h>

int** multiplicar(int **A, int **B, int L1, int C1, int L2, int C2) {
    if (C1 != L2) {
        return NULL;
    }

    int **C = malloc(L1 * sizeof(int *));

    if (C == NULL) {
        return NULL;
    }

    for (int i = 0; i < L1; i++) {
        C[i] = calloc(C2, sizeof(int));

        if (C[i] == NULL) {
            for (int k = 0; k < i; k++) {
                free(C[k]);
            }
            free(C);
            return NULL;
        }
    }

    for (int i = 0; i < L1; i++) {
        for (int j = 0; j < C2; j++) {
            for (int k = 0; k < C1; k++) {
                C[i][j] += A[i][k] * B[k][j];
            }
        }
    }

    return C;
}

int main() {
    int L1, C1, L2, C2;

    printf("Digite as dimensoes de A: ");
    scanf("%d %d", &L1, &C1);

    printf("Digite as dimensoes de B: ");
    scanf("%d %d", &L2, &C2);

    if (L1 <= 0 || C1 <= 0 || L2 <= 0 || C2 <= 0) {
        return 1;
    }

    int **A = malloc(L1 * sizeof(int *));
    int **B = malloc(L2 * sizeof(int *));

    if (A == NULL || B == NULL) {
        free(A);
        free(B);
        return 1;
    }

    for (int i = 0; i < L1; i++) {
        A[i] = malloc(C1 * sizeof(int));

        if (A[i] == NULL) {
            for (int k = 0; k < i; k++) free(A[k]);
            free(A);
            free(B);
            return 1;
        }
    }

    for (int i = 0; i < L2; i++) {
        B[i] = malloc(C2 * sizeof(int));

        if (B[i] == NULL) {
            for (int k = 0; k < L1; k++) free(A[k]);
            free(A);

            for (int k = 0; k < i; k++) free(B[k]);
            free(B);
            return 1;
        }
    }

    printf("Digite os elementos de A:\n");

    for (int i = 0; i < L1; i++) {
        for (int j = 0; j < C1; j++) {
            scanf("%d", &A[i][j]);
        }
    }

    printf("Digite os elementos de B:\n");

    for (int i = 0; i < L2; i++) {
        for (int j = 0; j < C2; j++) {
            scanf("%d", &B[i][j]);
        }
    }

    int **C = multiplicar(A, B, L1, C1, L2, C2);

    if (C == NULL) {
        printf("Multiplicacao impossivel ou falta de memoria.\n");
    } else {
        printf("Matriz resultado:\n");

        for (int i = 0; i < L1; i++) {
            for (int j = 0; j < C2; j++) {
                printf("%d ", C[i][j]);
            }
            printf("\n");
        }

        for (int i = 0; i < L1; i++) {
            free(C[i]);
        }

        free(C);
    }

    for (int i = 0; i < L1; i++) free(A[i]);
    for (int i = 0; i < L2; i++) free(B[i]);

    free(A);
    free(B);

    return 0;
}