#include <stdio.h>
#include <stdlib.h>

int *intercalar(int *v1, int *v2, int n, int *n3) {
    int *novo;
    int i;

    *n3 = 2 * n;
    novo = (int *) malloc((*n3) * sizeof(int));

    for (i = 0; i < n; i++) {
        novo[2 * i] = v1[i];
        novo[2 * i + 1] = v2[i];
    }

    return novo;
}

int main() {
    int v1[3] = {10, 20, 30};
    int v2[3] = {40, 50, 60};
    int *resultado;
    int n3;
    int i;

    resultado = intercalar(v1, v2, 3, &n3);

    printf("Resultado: ");
    for (i = 0; i < n3; i++) {
        printf("%d ", resultado[i]);
    }
    printf("\n");

    free(resultado);

    return 0;
}
