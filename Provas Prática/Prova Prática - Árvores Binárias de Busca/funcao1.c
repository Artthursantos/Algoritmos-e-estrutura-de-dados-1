#include <stdio.h>

typedef struct No {
	int info;
	struct No *esq, *dir;
} No;

static int iguais(No *a, No *b) {
	if (a == NULL && b == NULL) return 1;
	if (a == NULL || b == NULL) return 0;
	return a->info == b->info && iguais(a->esq, b->esq) && iguais(a->dir, b->dir);
}

int ehSubarvore(No *t, No *s) {
	if (s == NULL) return 1;
	if (t == NULL) return 0;
	if (iguais(t, s)) return 1;
	return ehSubarvore(t->esq, s) || ehSubarvore(t->dir, s);
}
