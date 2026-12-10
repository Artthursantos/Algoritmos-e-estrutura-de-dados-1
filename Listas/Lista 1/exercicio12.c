#include <stdio.h>
#include <stdlib.h>

int *inserir(int *v, int *n, int valor) {
    v = (int *) realloc(v, (*n + 1) * sizeof(int));

    v[*n] = valor;
    *n = *n + 1;

    return v;
}

int main() {
    int *v;
    int n = 3;
    int i;

    v = (int *) malloc(n * sizeof(int));
    v[0] = 10;
    v[1] = 20;
    v[2] = 30;

    printf("Antes: ");
    for (i = 0; i < n; i++) {
        printf("%d ", v[i]);
    }
    printf("\n");

    v = inserir(v, &n, 40);

    printf("Depois: ");
    for (i = 0; i < n; i++) {
        printf("%d ", v[i]);
    }
    printf("\n");

    free(v);

    return 0;
}
