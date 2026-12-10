#include <stdio.h>

void inverter(int *v, int n) {
    int i;
    int aux;

    for (i = 0; i < n / 2; i++) {
        aux = v[i];
        v[i] = v[n - 1 - i];
        v[n - 1 - i] = aux;
    }
}

int main() {
    int v[5] = {10, 20, 30, 40, 50};
    int i;

    printf("Antes: ");
    for (i = 0; i < 5; i++) {
        printf("%d ", v[i]);
    }
    printf("\n");

    inverter(v, 5);

    printf("Depois: ");
    for (i = 0; i < 5; i++) {
        printf("%d ", v[i]);
    }
    printf("\n");

    return 0;
}
