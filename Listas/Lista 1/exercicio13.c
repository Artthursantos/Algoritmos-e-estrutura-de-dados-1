#include <stdio.h>
#include <stdlib.h>

int remover(int **v, int *n, int posicao) {
    int i;

    if (posicao < 0 || posicao >= *n) {
        return 0;
    }

    for (i = posicao; i < *n - 1; i++) {
        (*v)[i] = (*v)[i + 1];
    }

    *n = *n - 1;

    if (*n == 0) {
        free(*v);
        *v = NULL;
    } else {
        *v = (int *) realloc(*v, (*n) * sizeof(int));
    }

    return 1;
}

int main() {
    int *v;
    int n = 5;
    int i;
    int ok;

    v = (int *) malloc(n * sizeof(int));
    for (i = 0; i < n; i++) {
        v[i] = (i + 1) * 10;
    }

    printf("Antes: ");
    for (i = 0; i < n; i++) {
        printf("%d ", v[i]);
    }
    printf("\n");

    ok = remover(&v, &n, 2);

    if (ok == 1) {
        printf("Removido com sucesso\n");
    } else {
        printf("Posicao invalida\n");
    }

    printf("Depois: ");
    for (i = 0; i < n; i++) {
        printf("%d ", v[i]);
    }
    printf("\n");

    ok = remover(&v, &n, 10);
    if (ok == 0) {
        printf("Posicao 10 invalida, vetor nao mudou\n");
    }

    free(v);

    return 0;
}
