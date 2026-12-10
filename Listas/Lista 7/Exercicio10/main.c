#include <stdio.h>
#include "arvore.h"

int contarNos(No *raiz) {
    if (raiz == NULL) {
        return 0;
    }
    return 1 + contarNos(raiz->esq) + contarNos(raiz->dir);
}








int verifica(No *raiz, int indice, int total) {
    if (raiz == NULL) {
        return 1;
    }
    if (indice >= total) {
        return 0;               
    }
    return verifica(raiz->esq, 2 * indice + 1, total) &&
           verifica(raiz->dir, 2 * indice + 2, total);
}

int ehCompleta(No *raiz) {
    return verifica(raiz, 0, contarNos(raiz));
}

int main(void) {
    No *completa = novoNo(1, novoNo(2, folha(4), folha(5)), novoNo(3, folha(6), NULL));
    No *incompleta = novoNo(1, novoNo(2, NULL, folha(5)), folha(3));

    printf("Arvore 1:\n");
    imprimirArvore(completa, 0);
    printf("E completa? %s\n\n", ehCompleta(completa) ? "SIM" : "NAO");

    printf("Arvore 2:\n");
    imprimirArvore(incompleta, 0);
    printf("E completa? %s\n", ehCompleta(incompleta) ? "SIM" : "NAO");

    liberar(completa);
    liberar(incompleta);
    return 0;
}
