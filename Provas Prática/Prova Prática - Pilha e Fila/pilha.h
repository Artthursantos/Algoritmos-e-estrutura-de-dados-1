#ifndef PILHA_H
#define PILHA_H

/* Tipo opaco: a struct Pilha e definida somente em pilha.c */
typedef struct Pilha Pilha;

/* Cria e retorna uma pilha vazia. */
Pilha *criaPilha(void);

/* Insere valor no topo da pilha. */
void push(Pilha *p, int valor);

/* Remove o elemento do topo e o grava em *valor.
   Retorna 1 se removeu e 0 se a pilha estava vazia
   (nesse caso, *valor nao e alterado). */
int pop(Pilha *p, int *valor);

/* Retorna quantos elementos a pilha possui. */
int quantidadePilha(Pilha *p);

/* Libera toda a memoria da pilha (nos e a propria pilha). */
void liberaPilha(Pilha *p);

#endif
