#include <stdio.h>

void min_max(int *v, int n, int *min, int *max) {
    int i;

    *min = v[0];
    *max = v[0];

    for (i = 1; i < n; i++) {
        if (v[i] < *min) {
            *min = v[i];
        }
        if (v[i] > *max) {
            *max = v[i];
        }
    }
}

int main() {
    int v[6] = {7, 3, 9, -2, 15, 4};
    int menor, maior;

    min_max(v, 6, &menor, &maior);

    printf("Menor = %d\n", menor);
    printf("Maior = %d\n", maior);

    return 0;
}
