#include <stdio.h>
#include <stdlib.h>

int soma_diagonal(int **mat, int n) {
    int soma = 0;
    int i;

    for (i = 0; i < n; i++) {
        soma = soma + mat[i][i];
    }

    return soma;
}

int main() {
    int n;
    int **mat;
    int i, j;

    printf("Digite o tamanho da matriz: ");
    scanf("%d", &n);

    mat = (int **) malloc(n * sizeof(int *));
    for (i = 0; i < n; i++) {
        mat[i] = (int *) malloc(n * sizeof(int));
    }

    printf("Digite os %d valores (linha por linha):\n", n * n);
    for (i = 0; i < n; i++) {
        for (j = 0; j < n; j++) {
            scanf("%d", &mat[i][j]);
        }
    }

    printf("Matriz:\n");
    for (i = 0; i < n; i++) {
        for (j = 0; j < n; j++) {
            printf("%d ", mat[i][j]);
        }
        printf("\n");
    }

    printf("Soma da diagonal principal: %d\n", soma_diagonal(mat, n));

    for (i = 0; i < n; i++) {
        free(mat[i]);
    }
    free(mat);

    return 0;
}
