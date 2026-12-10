#include <stdio.h>
#include "arvore.h"



int altura(No *raiz) {
    if (raiz == NULL) {
        return -1;
    }
    int hEsq = altura(raiz->esq);
    int hDir = altura(raiz->dir);

    if (hEsq > hDir) {
        return 1 + hEsq;
    }
    return 1 + hDir;
}

int main(void) {
    No *raiz = novoNo(10, novoNo(5, folha(3), folha(7)), novoNo(20, folha(15), NULL));

    printf("Arvore:\n");
    imprimirArvore(raiz, 0);
    printf("Altura: %d\n", altura(raiz));
    printf("Altura da arvore vazia: %d\n", altura(NULL));

    No *so_raiz = folha(1);
    printf("Altura de uma arvore so com a raiz: %d\n", altura(so_raiz));

    liberar(raiz);
    liberar(so_raiz);
    return 0;
}
