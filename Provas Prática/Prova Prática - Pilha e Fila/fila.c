#include <stdlib.h>
#include "fila.h"
#include "pilha.h"

struct Fila {
	Pilha *entrada;
	Pilha *saida;
};

static void transfere(Fila *f) {
	int v;
	if (quantidadePilha(f->saida) > 0) return;
	while (pop(f->entrada, &v)) {
		push(f->saida, v);
	}
}

Fila *criaFila(void) {
	Fila *f = (Fila *)malloc(sizeof(Fila));
	if (f == NULL) return NULL;
	f->entrada = criaPilha();
	f->saida = criaPilha();
	if (f->entrada == NULL || f->saida == NULL) {
		if (f->entrada != NULL) liberaPilha(f->entrada);
		if (f->saida != NULL) liberaPilha(f->saida);
		free(f);
		return NULL;
	}
	return f;
}

void enqueue(Fila *f, int valor) {
	if (f == NULL) return;
	push(f->entrada, valor);
}

int dequeue(Fila *f, int *valor) {
	if (f == NULL) return 0;
	transfere(f);
	return pop(f->saida, valor);
}

int frenteFila(Fila *f, int *valor) {
	int v;
	if (f == NULL) return 0;
	transfere(f);
	if (!pop(f->saida, &v)) return 0;
	push(f->saida, v);
	if (valor != NULL) *valor = v;
	return 1;
}

int quantidadeFila(Fila *f) {
	if (f == NULL) return 0;
	return quantidadePilha(f->entrada) + quantidadePilha(f->saida);
}

void liberaFila(Fila *f) {
	if (f == NULL) return;
	liberaPilha(f->entrada);
	liberaPilha(f->saida);
	free(f);
}
