#include <stdlib.h>
#include "pilha.h"

typedef struct No {
	int valor;
	struct No *prox;
} No;

struct Pilha {
	No *topo;
	int qtd;
};

Pilha *criaPilha(void) {
	Pilha *p = (Pilha *)malloc(sizeof(Pilha));
	if (p == NULL) return NULL;
	p->topo = NULL;
	p->qtd = 0;
	return p;
}

void push(Pilha *p, int valor) {
	if (p == NULL) return;
	No *novo = (No *)malloc(sizeof(No));
	if (novo == NULL) return;
	novo->valor = valor;
	novo->prox = p->topo;
	p->topo = novo;
	p->qtd++;
}

int pop(Pilha *p, int *valor) {
	if (p == NULL || p->topo == NULL) return 0;
	No *no = p->topo;
	if (valor != NULL) *valor = no->valor;
	p->topo = no->prox;
	free(no);
	p->qtd--;
	return 1;
}

int quantidadePilha(Pilha *p) {
	if (p == NULL) return 0;
	return p->qtd;
}

void liberaPilha(Pilha *p) {
	if (p == NULL) return;
	No *atual = p->topo;
	while (atual != NULL) {
		No *prox = atual->prox;
		free(atual);
		atual = prox;
	}
	free(p);
}
