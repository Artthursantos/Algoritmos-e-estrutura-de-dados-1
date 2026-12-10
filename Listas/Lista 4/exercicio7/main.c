#include <stdio.h>
#include "lista.h"

int main() {
    Head *lista;
    Head *lista2;
    Info dado;
    int i;


    printf("\n=== Exercicio 7 ===\n");
    lista = criaLista();
    lista2 = criaLista();
    for (i = 10; i <= 30; i = i + 10) {
        dado.valor = i;
        inserirFinal(lista, dado);
    }
    dado.valor = 40; inserirFinal(lista2, dado);
    dado.valor = 50; inserirFinal(lista2, dado);
    anexar(lista, lista2);
    printf("Lista 1: ");
    imprimirLista(lista);
    printf("Lista 2: ");
    imprimirLista(lista2);
    liberaLista(lista);
    liberaLista(lista2);

    return 0;
}
