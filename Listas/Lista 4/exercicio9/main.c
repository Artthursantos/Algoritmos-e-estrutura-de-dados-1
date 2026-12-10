#include <stdio.h>
#include "lista.h"

int main() {
    Head *lista;
    Head *impares;
    Head *pares;
    Info dado;
    int i;


    printf("\n=== Exercicio 9 ===\n");
    lista = criaLista();
    impares = criaLista();
    pares = criaLista();
    for (i = 10; i <= 50; i = i + 10) {
        dado.valor = i;
        inserirFinal(lista, dado);
    }
    separarPosicoes(lista, impares, pares);
    printf("Original: ");
    imprimirLista(lista);
    printf("Posicoes impares: ");
    imprimirLista(impares);
    printf("Posicoes pares: ");
    imprimirLista(pares);
    liberaLista(lista);
    liberaLista(impares);
    liberaLista(pares);

    return 0;
}
