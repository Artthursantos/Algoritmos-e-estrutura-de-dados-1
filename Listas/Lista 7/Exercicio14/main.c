#include <stdio.h>
#include "arvore.h"








No *lca(No *raiz, int a, int b) {
    if (raiz == NULL) {
        return NULL;
    }
    if (raiz->valor == a || raiz->valor == b) {
        return raiz;
    }
    No *esq = lca(raiz->esq, a, b);
    No *dir = lca(raiz->dir, a, b);

    if (esq != NULL && dir != NULL) {
        return raiz;            
    }
    if (esq != NULL) {
        return esq;
    }
    return dir;
}

int main(void) {
    No *raiz = novoNo(10, novoNo(5, folha(3), folha(7)), novoNo(20, folha(15), NULL));

    printf("Arvore:\n");
    imprimirArvore(raiz, 0);

    int pares[][2] = {{3, 7}, {3, 15}, {5, 7}, {7, 15}};
    for (int i = 0; i < 4; i++) {
        No *r = lca(raiz, pares[i][0], pares[i][1]);
        printf("LCA(%d, %d) = %d\n", pares[i][0], pares[i][1], r->valor);
    }

    liberar(raiz);
    return 0;
}
