#include <stdio.h>

void troca_vizinhos(int *a, int *b) {
    int aux = *a;
    *a = *b;
    *b = aux;
}

int main() {
    int v[6] = {10, 20, 30, 40, 50, 60};
    int i;

    printf("Antes: ");
    for (i = 0; i < 6; i++) {
        printf("%d ", v[i]);
    }
    printf("\n");

    for (i = 0; i < 6; i = i + 2) {
        troca_vizinhos(&v[i], &v[i + 1]);
    }

    printf("Depois: ");
    for (i = 0; i < 6; i++) {
        printf("%d ", v[i]);
    }
    printf("\n");

    return 0;
}
