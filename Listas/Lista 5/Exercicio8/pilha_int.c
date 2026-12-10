#include <stdio.h>
#include <stdlib.h>
#include "pilha_int.h"

typedef struct noInt {
    int valor;
    struct noInt *prox;
} NoInt;

struct pilhaInt {
    NoInt *topo;
    int tamanho;
};

PilhaInt *criarPilhaInt(void) {
    PilhaInt *p = (PilhaInt *) malloc(sizeof(PilhaInt));
    if (p == NULL) {
        printf("Erro: sem memoria!\n");
        exit(1);
    }
    p->topo = NULL;
    p->tamanho = 0;
    return p;
}

int emptyInt(PilhaInt *pilha) {
    return pilha->tamanho == 0;
}

int sizeInt(PilhaInt *pilha) {
    return pilha->tamanho;
}

void pushInt(PilhaInt *pilha, int valor) {
    NoInt *novo = (NoInt *) malloc(sizeof(NoInt));
    if (novo == NULL) {
        printf("Erro: sem memoria!\n");
        exit(1);
    }
    novo->valor = valor;
    novo->prox = pilha->topo;
    pilha->topo = novo;
    pilha->tamanho++;
}

int popInt(PilhaInt *pilha) {
    if (emptyInt(pilha)) {
        printf("Pilha vazia!\n");
        return 0;
    }
    NoInt *remover = pilha->topo;
    int valor = remover->valor;
    pilha->topo = remover->prox;
    free(remover);
    pilha->tamanho--;
    return valor;
}

void destruirPilhaInt(PilhaInt *pilha) {
    while (!emptyInt(pilha)) {
        popInt(pilha);
    }
    free(pilha);
}
