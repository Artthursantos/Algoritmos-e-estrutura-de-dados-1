#include <stdio.h>
#include "arvore.h"




int temCaminho(No *raiz, int alvo) {
    if (raiz == NULL) {
        return 0;
    }
    if (raiz->esq == NULL && raiz->dir == NULL) {       
        return raiz->valor == alvo;
    }
    int resta = alvo - raiz->valor;
    return temCaminho(raiz->esq, resta) || temCaminho(raiz->dir, resta);
}

int main(void) {
    No *raiz = novoNo(10, novoNo(5, folha(3), folha(7)), novoNo(20, folha(15), NULL));
    int alvos[] = {18, 22, 45, 30, 10};

    printf("Arvore:\n");
    imprimirArvore(raiz, 0);
    printf("Caminhos raiz->folha: 10+5+3=18, 10+5+7=22, 10+20+15=45\n\n");

    for (int i = 0; i < 5; i++) {
        if (temCaminho(raiz, alvos[i])) {
            printf("Soma %d: existe caminho\n", alvos[i]);
        } else {
            printf("Soma %d: NAO existe caminho\n", alvos[i]);
        }
    }

    liberar(raiz);
    return 0;
}
