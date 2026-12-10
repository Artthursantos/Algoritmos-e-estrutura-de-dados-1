#include <stdio.h>
#include <stdlib.h>

int *copia_vetor(int *v, int n) {
    int *novo;
    int i;

    novo = (int *) malloc(n * sizeof(int));

    for (i = 0; i < n; i++) {
        novo[i] = v[i];
    }

    return novo;
}

int main() {
    int v[5] = {1, 2, 3, 4, 5};
    int *copia;
    int i;

    copia = copia_vetor(v, 5);

    copia[0] = 99;

    printf("Original: ");
    for (i = 0; i < 5; i++) {
        printf("%d ", v[i]);
    }
    printf("\n");

    printf("Copia: ");
    for (i = 0; i < 5; i++) {
        printf("%d ", copia[i]);
    }
    printf("\n");

    free(copia);

    return 0;
}
