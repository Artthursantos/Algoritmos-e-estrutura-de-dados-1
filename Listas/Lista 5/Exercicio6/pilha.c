#include <stdio.h>
#include <stdlib.h>
#include "pilha.h"


typedef struct no {
    Elem dado;
    struct no *prox;
} No;


struct pilha {
    No *topo;
    int tamanho;
};


void reset(Pilha *pilha) {
    pilha->topo = NULL;
    pilha->tamanho = 0;
}

Pilha *criar(void) {
    Pilha *pilha = (Pilha *) malloc(sizeof(Pilha));
    if (pilha == NULL) {
        printf("Erro: sem memoria!\n");
        exit(1);
    }
    reset(pilha);
    return pilha;
}

int empty(Pilha *pilha) {
    return pilha->tamanho == 0;
}

int size(Pilha *pilha) {
    return pilha->tamanho;
}


void push(Pilha *pilha, Elem elem) {
    No *novo = (No *) malloc(sizeof(No));
    if (novo == NULL) {
        printf("Erro: sem memoria!\n");
        exit(1);
    }
    novo->dado = elem;
    novo->prox = pilha->topo;   
    pilha->topo = novo;         
    pilha->tamanho++;
}


Elem pop(Pilha *pilha) {
    Elem vazio;
    vazio.carac = '\0';

    if (empty(pilha)) {
        printf("Pilha vazia!\n");
        return vazio;
    }
    No *remover = pilha->topo;
    Elem elem = remover->dado;
    pilha->topo = remover->prox;   
    free(remover);
    pilha->tamanho--;
    return elem;
}


void top(Pilha *pilha) {
    if (empty(pilha)) {
        printf("Pilha vazia!\n");
        return;
    }
    printf("Topo: %c\n", pilha->topo->dado.carac);
}

void clear(Pilha *pilha) {
    while (!empty(pilha)) {
        pop(pilha);
    }
}


void print(Pilha *pilha) {
    printf("Topo -> ");
    No *atual = pilha->topo;
    while (atual != NULL) {
        printf("[%c] ", atual->dado.carac);
        atual = atual->prox;
    }
    printf("<- Base\n");
}

void destruir(Pilha *pilha) {
    clear(pilha);
    free(pilha);
}
