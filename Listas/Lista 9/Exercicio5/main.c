#include <stdio.h>
#include "avl.h"

int main(void) {
    int chaves[] = {7, 5, 9, 2, 6, 8, 1, 3};
    No *raiz = NULL;

    
    for (int i = 0; i < 8; i++) {
        raiz = inserirAVL(raiz, chaves[i]);
    }

    printf("Arvore montada:\n");
    imprimirArvore(raiz, 1);
    printf("Altura da subarvore do no 5 antes de remover: %d\n", altura(raiz->esq));

    printf("\n######## Removendo 6 ########\n");
    avlTrace(1);                       
    raiz = removeAVL(raiz, 6);
    avlTrace(0);

    printf("Arvore final:\n");
    imprimirArvore(raiz, 1);
    printf("Altura da subarvore (raiz = %d) depois da rotacao: %d\n",
           raiz->esq->chave, altura(raiz->esq));
    printf("FB da raiz %d depois: %+d (nao mudou, entao nao ha mais rotacoes)\n",
           raiz->chave, fatorBalanceamento(raiz));

    liberar(raiz);
    return 0;
}
