#include <stdio.h>
#include <stdlib.h>
#include "arvore.h"

No *novoNo(int valor, No *esq, No *dir) {
    No *no = (No *) malloc(sizeof(No));
    if (no == NULL) {
        printf("Erro: sem memoria!\n");
        exit(1);
    }
    no->valor = valor;
    no->esq = esq;
    no->dir = dir;
    return no;
}

No *folha(int valor) {
    return novoNo(valor, NULL, NULL);
}



void liberar(No *raiz) {
    if (raiz == NULL) {
        return;
    }
    liberar(raiz->esq);
    liberar(raiz->dir);
    free(raiz);
}



void imprimirArvore(No *raiz, int nivel) {
    if (raiz == NULL) {
        return;
    }
    imprimirArvore(raiz->dir, nivel + 1);
    for (int i = 0; i < nivel; i++) {
        printf("    ");
    }
    printf("%d\n", raiz->valor);
    imprimirArvore(raiz->esq, nivel + 1);
}
