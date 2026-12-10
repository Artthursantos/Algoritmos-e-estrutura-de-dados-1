#ifndef FILA_H
#define FILA_H

/* Tipo opaco: a struct Fila e definida somente em fila.c */
typedef struct Fila Fila;

/* Cria e retorna uma fila vazia. */
Fila *criaFila(void);

/* Insere valor no final da fila. */
void enqueue(Fila *f, int valor);

/* Remove o elemento do inicio da fila e o grava em *valor.
   Retorna 1 se removeu e 0 se a fila estava vazia
   (nesse caso, *valor nao e alterado). */
int dequeue(Fila *f, int *valor);

/* Grava em *valor o elemento do inicio da fila, SEM remove-lo.
   Internamente, os elementos podem ser movidos, mas ao
   final a fila deve ter o mesmo conteudo e a mesma ordem de antes.
   Retorna 1 se havia elemento e 0 se a fila estava vazia
   (nesse caso, *valor nao e alterado). */
int frenteFila(Fila *f, int *valor);

/* Retorna quantos elementos a fila possui. */
int quantidadeFila(Fila *f);

/* Libera toda a memoria da fila (inclusive o que ela usa por dentro). */
void liberaFila(Fila *f);

#endif
