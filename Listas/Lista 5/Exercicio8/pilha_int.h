#ifndef PILHA_INT_H
#define PILHA_INT_H


typedef struct pilhaInt PilhaInt;

PilhaInt *criarPilhaInt(void);
void destruirPilhaInt(PilhaInt *pilha);
int emptyInt(PilhaInt *pilha);
int sizeInt(PilhaInt *pilha);
void pushInt(PilhaInt *pilha, int valor);
int popInt(PilhaInt *pilha);

#endif
