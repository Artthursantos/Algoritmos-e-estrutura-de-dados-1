#include <stdio.h>
#include <stdlib.h>
#include "fila.h"


typedef struct no {
    Elem dado;
    struct no *prox;
} No;


struct fila {
    No *inicio;
    No *fim;
    int tamanho;
};


void reset(Fila *fila) {
    fila->inicio = NULL;
    fila->fim = NULL;
    fila->tamanho = 0;
}

Fila *criar(void) {
    Fila *fila = (Fila *) malloc(sizeof(Fila));
    if (fila == NULL) {
        printf("Erro: sem memoria!\n");
        exit(1);
    }
    reset(fila);
    return fila;
}

int empty(Fila *fila) {
    return fila->tamanho == 0;
}

int size(Fila *fila) {
    return fila->tamanho;
}


void enqueue(Fila *fila, Elem elem) {
    No *novo = (No *) malloc(sizeof(No));
    if (novo == NULL) {
        printf("Erro: sem memoria!\n");
        exit(1);
    }
    novo->dado = elem;
    novo->prox = NULL;           

    if (empty(fila)) {
        fila->inicio = novo;     
    } else {
        fila->fim->prox = novo;  
    }
    fila->fim = novo;
    fila->tamanho++;
}


Elem dequeue(Fila *fila) {
    Elem vazio;
    vazio.valor = 0;

    if (empty(fila)) {
        printf("Fila vazia!\n");
        return vazio;
    }
    No *remover = fila->inicio;
    Elem elem = remover->dado;
    fila->inicio = remover->prox;   
    if (fila->inicio == NULL) {
        fila->fim = NULL;           
    }
    free(remover);
    fila->tamanho--;
    return elem;
}


void front(Fila *fila) {
    if (empty(fila)) {
        printf("Fila vazia!\n");
        return;
    }
    printf("Inicio da fila: %d\n", fila->inicio->dado.valor);
}

void clear(Fila *fila) {
    while (!empty(fila)) {
        dequeue(fila);
    }
}

void print(Fila *fila) {
    printf("Inicio -> ");
    No *atual = fila->inicio;
    while (atual != NULL) {
        printf("%d -> ", atual->dado.valor);
        atual = atual->prox;
    }
    printf("Fim\n");
}

void destruir(Fila *fila) {
    clear(fila);
    free(fila);
}
