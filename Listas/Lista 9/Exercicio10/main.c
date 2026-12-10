#include <stdio.h>
#include "avl.h"


No *montar(int chaves[], int n) {
    No *raiz = NULL;
    for (int i = 0; i < n; i++) {
        raiz = inserirAVL(raiz, chaves[i]);
    }
    return raiz;
}

void mostrar(const char *titulo, No *raiz) {
    printf("%s\n", titulo);
    imprimirArvore(raiz, 1);
    printf("E uma AVL valida? %s\n\n", avlValida(raiz) ? "SIM" : "NAO");
}

int main(void) {
    
    int c1[] = {5, 2, 7, 1, 4, 6, 8, 9};
    No *t1 = montar(c1, 8);
    mostrar("Teste 1: arvore montada com 5, 2, 7, 1, 4, 6, 8, 9", t1);

    printf("######## removendo 5 (a raiz, tem dois filhos) ########\n");
    avlTrace(1);
    t1 = removeAVL(t1, 5);
    avlTrace(0);
    mostrar("Resultado:", t1);

    
    int c2[] = {20, 10, 30, 5, 15};
    No *t2 = montar(c2, 5);
    mostrar("Teste 2: arvore montada com 20, 10, 30, 5, 15", t2);
    printf("######## removendo 5 (folha) ########\n");
    t2 = removeAVL(t2, 5);
    mostrar("Resultado:", t2);

    
    printf("######## removendo 10 (tem so o filho 15) ########\n");
    t2 = removeAVL(t2, 10);
    mostrar("Resultado:", t2);

    
    printf("######## removendo 99 (nao existe) ########\n");
    t2 = removeAVL(t2, 99);
    mostrar("Resultado (nada muda):", t2);

    
    int c5[] = {14, 13, 5, 1, 15, 2, 7, 10, 4, 6, 3, 9};
    No *t5 = montar(c5, 12);
    mostrar("Teste 5: arvore montada com 14, 13, 5, 1, 15, 2, 7, 10, 4, 6, 3, 9", t5);

    printf("######## removendo 1 (folha) -> a rotacao de baixo desequilibra um ancestral ########\n");
    avlTrace(1);
    t5 = removeAVL(t5, 1);
    avlTrace(0);
    mostrar("Resultado:", t5);

    liberar(t1);
    liberar(t2);
    liberar(t5);
    return 0;
}
