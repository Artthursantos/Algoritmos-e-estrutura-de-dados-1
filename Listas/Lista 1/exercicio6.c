#include <stdio.h>

int soma(int *v, int n) {
    int total = 0;
    int *p;

    for (p = v; p < v + n; p++) {
        total = total + *p;
    }

    return total;
}

int main() {
    int v[5] = {1, 2, 3, 4, 5};

    printf("Soma = %d\n", soma(v, 5));

    return 0;
}
