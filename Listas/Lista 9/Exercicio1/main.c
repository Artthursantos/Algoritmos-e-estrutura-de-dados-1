#include <stdio.h>
#include "avl.h"


void testar(char letra, int chaves[], int n) {
    No *raiz = NULL;

    printf("==================== item %c) ", letra);
    for (int i = 0; i < n; i++) {
        printf("%d%s", chaves[i], i < n - 1 ? ", " : "\n");
    }

    for (int i = 0; i < n; i++) {
        printf("Inserindo %d...\n", chaves[i]);
        raiz = inserirAVL(raiz, chaves[i]);
    }

    printf("Arvore final:\n");
    imprimirArvore(raiz, 1);
    printf("\n");
    liberar(raiz);
}

int main(void) {
    int a[] = {60, 40, 20};
    int b[] = {15, 25, 35};
    int c[] = {50, 10, 30};
    int d[] = {10, 50, 30};

    avlTrace(1);      
    testar('a', a, 3);
    testar('b', b, 3);
    testar('c', c, 3);
    testar('d', d, 3);
    return 0;
}
