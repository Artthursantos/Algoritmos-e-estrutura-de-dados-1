#include <stdio.h>
#include <stdlib.h>

int *concatenar(int *v1, int n1, int *v2, int n2, int *n3) {
    int *novo;
    int i;

    *n3 = n1 + n2;
    novo = (int *) malloc((*n3) * sizeof(int));

    for (i = 0; i < n1; i++) {
        novo[i] = v1[i];
    }

    for (i = 0; i < n2; i++) {
        novo[n1 + i] = v2[i];
    }

    return novo;
}

int main() {
    int *v1, *v2, *v3;
    int n1 = 3, n2 = 2, n3;
    int i;

    v1 = (int *) malloc(n1 * sizeof(int));
    v2 = (int *) malloc(n2 * sizeof(int));

    v1[0] = 10; v1[1] = 20; v1[2] = 30;
    v2[0] = 40; v2[1] = 50;

    v3 = concatenar(v1, n1, v2, n2, &n3);

    printf("Resultado: ");
    for (i = 0; i < n3; i++) {
        printf("%d ", v3[i]);
    }
    printf("\n");
    printf("n3 = %d\n", n3);

    free(v1);
    free(v2);
    free(v3);

    return 0;
}
