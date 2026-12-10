#include <stdio.h>
#include <stdlib.h>


typedef struct no {
    int chave;
    struct no *esq;
    struct no *dir;
} No;

No *criar(int chave, No *esq, No *dir) {
    No *no = (No *) malloc(sizeof(No));
    if (no == NULL) {
        printf("Erro: sem memoria!\n");
        exit(1);
    }
    no->chave = chave;
    no->esq = esq;
    no->dir = dir;
    return no;
}

void liberar(No *raiz) {
    if (raiz == NULL) {
        return;
    }
    liberar(raiz->esq);
    liberar(raiz->dir);
    free(raiz);
}


int altura(No *raiz) {
    if (raiz == NULL) {
        return -1;
    }
    int hEsq = altura(raiz->esq);
    int hDir = altura(raiz->dir);
    return 1 + (hEsq > hDir ? hEsq : hDir);
}



int estaBalanceada(No *raiz) {
    if (raiz == NULL) {
        return 1;                     
    }

    
    int diferenca = altura(raiz->esq) - altura(raiz->dir);
    if (diferenca > 1 || diferenca < -1) {
        return 0;
    }

    
    return estaBalanceada(raiz->esq) && estaBalanceada(raiz->dir);
}

void mostrar(const char *nome, No *raiz) {
    printf("%-52s -> %s\n", nome, estaBalanceada(raiz) ? "balanceada (1)" : "NAO balanceada (0)");
}

int main(void) {
    
    No *vazia = NULL;

    


    No *ok = criar(20, criar(10, NULL, NULL), criar(30, NULL, NULL));

    
    No *lista = criar(10, NULL, criar(20, NULL, criar(30, NULL, NULL)));

    







    No *escondida = criar(50,
                          criar(30, criar(20, criar(10, NULL, NULL), NULL), NULL),
                          criar(70, criar(60, NULL, NULL), criar(80, NULL, NULL)));

    




    No *limite = criar(20, criar(10, criar(5, NULL, NULL), NULL), criar(30, NULL, NULL));

    mostrar("1) arvore vazia", vazia);
    mostrar("2) 20 com filhos 10 e 30", ok);
    mostrar("3) lista 10 -> 20 -> 30", lista);
    mostrar("4) raiz ok, mas o no 30 esta desbalanceado", escondida);
    mostrar("5) diferenca de altura exatamente 1 (permitido)", limite);

    liberar(ok);
    liberar(lista);
    liberar(escondida);
    liberar(limite);
    return 0;
}
