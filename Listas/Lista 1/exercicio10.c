#include <stdio.h>
#include <stdlib.h>

int main() {
    int *v;
    int total = 0;
    int num;
    int i;
    int menor, maior;

    v = (int *) malloc(sizeof(int));

    printf("Digite os numeros (-1 para parar):\n");
    scanf("%d", &num);

    while (num != -1) {
        if (total > 0) {
            v = (int *) realloc(v, (total + 1) * sizeof(int));
        }
        v[total] = num;
        total++;

        scanf("%d", &num);
    }

    if (total == 0) {
        printf("Nenhum valor foi digitado.\n");
    } else {
        menor = v[0];
        maior = v[0];

        printf("Valores: ");
        for (i = 0; i < total; i++) {
            printf("%d ", v[i]);
            if (v[i] < menor) {
                menor = v[i];
            }
            if (v[i] > maior) {
                maior = v[i];
            }
        }
        printf("\n");

        printf("Quantidade: %d\n", total);
        printf("Maior: %d\n", maior);
        printf("Menor: %d\n", menor);
    }

    free(v);

    return 0;
}
