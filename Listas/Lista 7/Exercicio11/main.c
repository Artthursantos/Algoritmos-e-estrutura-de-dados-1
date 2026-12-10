#include <stdio.h>
#include "arvore.h"


int identicas(No *a, No *b) {
    if (a == NULL && b == NULL) {
        return 1;               
    }
    if (a == NULL || b == NULL) {
        return 0;               
    }
    if (a->valor != b->valor) {
        return 0;               
    }
    return identicas(a->esq, b->esq) && identicas(a->dir, b->dir);
}

int main(void) {
    No *t1 = novoNo(10, novoNo(5, folha(3), folha(7)), novoNo(20, folha(15), NULL));
    No *t2 = novoNo(10, novoNo(5, folha(3), folha(7)), novoNo(20, folha(15), NULL));
    No *t3 = novoNo(10, novoNo(5, folha(3), folha(8)), novoNo(20, folha(15), NULL));   
    No *t4 = novoNo(10, novoNo(5, folha(3), folha(7)), novoNo(20, NULL, folha(15)));   

    printf("t1 e t2 (iguais):           %s\n", identicas(t1, t2) ? "identicas" : "diferentes");
    printf("t1 e t3 (valor diferente):  %s\n", identicas(t1, t3) ? "identicas" : "diferentes");
    printf("t1 e t4 (forma diferente):  %s\n", identicas(t1, t4) ? "identicas" : "diferentes");
    printf("duas arvores vazias:        %s\n", identicas(NULL, NULL) ? "identicas" : "diferentes");

    liberar(t1);
    liberar(t2);
    liberar(t3);
    liberar(t4);
    return 0;
}
