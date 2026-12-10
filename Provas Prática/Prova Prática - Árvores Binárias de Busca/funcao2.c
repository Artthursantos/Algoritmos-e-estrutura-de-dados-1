#include <stdio.h>

typedef struct No {
	int info;
	struct No *esq, *dir;
} No;

static int verifica(No *r, int min, int max) {
	if (r == NULL) return 1;
	if (r->info <= min || r->info >= max) return 0;
	return verifica(r->esq, r->info, max) && verifica(r->dir, min, r->info);
}

int ehABBInvertida(No *r) {
	return verifica(r, -1, 101);
}
