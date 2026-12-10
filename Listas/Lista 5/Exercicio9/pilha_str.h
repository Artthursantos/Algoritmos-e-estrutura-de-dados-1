#ifndef PILHA_STR_H
#define PILHA_STR_H


typedef struct {
    char texto[100];
} ElemStr;

typedef struct pilhaStr PilhaStr;

PilhaStr *criarPilhaStr(void);
void destruirPilhaStr(PilhaStr *pilha);
int emptyString(PilhaStr *pilha);
int sizeString(PilhaStr *pilha);
void pushString(PilhaStr *pilha, ElemStr elem);
ElemStr popString(PilhaStr *pilha);
void topString(PilhaStr *pilha);     
void printString(PilhaStr *pilha);   

#endif
