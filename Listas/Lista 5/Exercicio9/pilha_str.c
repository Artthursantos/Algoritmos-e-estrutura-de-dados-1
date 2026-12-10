#include <stdio.h>
#include <stdlib.h>
#include "pilha_str.h"

typedef struct noStr {
    ElemStr dado;
    struct noStr *prox;
} NoStr;

struct pilhaStr {
    NoStr *topo;
    int tamanho;
};

PilhaStr *criarPilhaStr(void) {
    PilhaStr *p = (PilhaStr *) malloc(sizeof(PilhaStr));
    if (p == NULL) {
        printf("Erro: sem memoria!\n");
        exit(1);
    }
    p->topo = NULL;
    p->tamanho = 0;
    return p;
}

int emptyString(PilhaStr *pilha) {
    return pilha->tamanho == 0;
}

int sizeString(PilhaStr *pilha) {
    return pilha->tamanho;
}

void pushString(PilhaStr *pilha, ElemStr elem) {
    NoStr *novo = (NoStr *) malloc(sizeof(NoStr));
    if (novo == NULL) {
        printf("Erro: sem memoria!\n");
        exit(1);
    }
    novo->dado = elem;
    novo->prox = pilha->topo;
    pilha->topo = novo;
    pilha->tamanho++;
}

ElemStr popString(PilhaStr *pilha) {
    ElemStr vazio;
    vazio.texto[0] = '\0';

    if (emptyString(pilha)) {
        printf("Pilha vazia!\n");
        return vazio;
    }
    NoStr *remover = pilha->topo;
    ElemStr elem = remover->dado;
    pilha->topo = remover->prox;
    free(remover);
    pilha->tamanho--;
    return elem;
}

void topString(PilhaStr *pilha) {
    if (emptyString(pilha)) {
        printf("Nenhuma pagina visitada ainda.\n");
        return;
    }
    printf("Pagina atual: %s\n", pilha->topo->dado.texto);
}


void printString(PilhaStr *pilha) {
    if (emptyString(pilha)) {
        printf("Historico vazio.\n");
        return;
    }
    printf("Historico (mais recente primeiro):\n");
    NoStr *atual = pilha->topo;
    while (atual != NULL) {
        printf("  - %s\n", atual->dado.texto);
        atual = atual->prox;
    }
}

void destruirPilhaStr(PilhaStr *pilha) {
    while (!emptyString(pilha)) {
        popString(pilha);
    }
    free(pilha);
}
