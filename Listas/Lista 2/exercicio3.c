#include <stdio.h>
#include <stdlib.h>

int elemento(int v[], int n, int i) {
    return v[i];
}

int maior(int v[], int n) {
    int i;
    int maior = v[0];

    for (i = 1; i < n; i++) {
        if (v[i] > maior) {
            maior = v[i];
        }
    }

    return maior;
}

void trocarMetades(int M[], int n) {
    int i;
    int aux;
    int metade = n / 2;

    for (i = 0; i < metade; i++) {
        aux = M[i];
        M[i] = M[i + metade];
        M[i + metade] = aux;
    }
}

int *juntar(int A[], int m, int B[], int n) {
    int i;
    int *C;

    C = (int *) malloc((m + n) * sizeof(int));

    for (i = 0; i < m; i++) {
        C[i] = A[i];
    }
    for (i = 0; i < n; i++) {
        C[m + i] = B[i];
    }

    return C;
}

void imprimirPares(int A[], int m, int B[], int n) {
    int i, j;

    for (i = 0; i < m; i++) {
        for (j = 0; j < n; j++) {
            printf("(%d, %d) ", A[i], B[j]);
        }
    }
    printf("\n");
}

int **alocarMatriz(int n) {
    int i;
    int **mat;

    mat = (int **) malloc(n * sizeof(int *));
    for (i = 0; i < n; i++) {
        mat[i] = (int *) malloc(n * sizeof(int));
    }

    return mat;
}

void liberarMatriz(int **mat, int n) {
    int i;

    for (i = 0; i < n; i++) {
        free(mat[i]);
    }
    free(mat);
}

void imprimirMatriz(int **mat, int n) {
    int i, j;

    for (i = 0; i < n; i++) {
        for (j = 0; j < n; j++) {
            printf("%d ", mat[i][j]);
        }
        printf("\n");
    }
}

int somaMatriz(int **A, int n) {
    int i, j;
    int soma = 0;

    for (i = 0; i < n; i++) {
        for (j = 0; j < n; j++) {
            soma = soma + A[i][j];
        }
    }

    return soma;
}

int **transposta(int **A, int n) {
    int i, j;
    int **T;

    T = alocarMatriz(n);

    for (i = 0; i < n; i++) {
        for (j = 0; j < n; j++) {
            T[j][i] = A[i][j];
        }
    }

    return T;
}

int **multiplicar(int **A, int **B, int n) {
    int i, j, k;
    int **C;

    C = alocarMatriz(n);

    for (i = 0; i < n; i++) {
        for (j = 0; j < n; j++) {
            C[i][j] = 0;
            for (k = 0; k < n; k++) {
                C[i][j] = C[i][j] + A[i][k] * B[k][j];
            }
        }
    }

    return C;
}

int main() {
    int v[6] = {5, 2, 9, 1, 7, 3};
    int A[3] = {1, 2, 3};
    int B[2] = {10, 20};
    int *C;
    int i, j;
    int **mat, **mat2, **trans, **prod;

    printf("a) elemento da posicao 2: %d\n", elemento(v, 6, 2));

    printf("b) maior elemento: %d\n", maior(v, 6));

    trocarMetades(v, 6);
    printf("c) vetor depois de trocar as metades: ");
    for (i = 0; i < 6; i++) {
        printf("%d ", v[i]);
    }
    printf("\n");

    C = juntar(A, 3, B, 2);
    printf("d) A + B: ");
    for (i = 0; i < 5; i++) {
        printf("%d ", C[i]);
    }
    printf("\n");
    free(C);

    printf("e) pares: ");
    imprimirPares(A, 3, B, 2);

    mat = alocarMatriz(3);
    mat2 = alocarMatriz(3);
    for (i = 0; i < 3; i++) {
        for (j = 0; j < 3; j++) {
            mat[i][j] = i * 3 + j + 1;
            mat2[i][j] = (i == j) ? 2 : 0;
        }
    }

    printf("Matriz A:\n");
    imprimirMatriz(mat, 3);

    printf("f) soma dos elementos: %d\n", somaMatriz(mat, 3));

    trans = transposta(mat, 3);
    printf("g) transposta:\n");
    imprimirMatriz(trans, 3);

    prod = multiplicar(mat, mat2, 3);
    printf("h) A * B (B tem 2 na diagonal):\n");
    imprimirMatriz(prod, 3);

    liberarMatriz(mat, 3);
    liberarMatriz(mat2, 3);
    liberarMatriz(trans, 3);
    liberarMatriz(prod, 3);

    return 0;
}
