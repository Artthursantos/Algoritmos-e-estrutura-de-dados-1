#include <stdio.h>
#include "lista.h"

int main() {
    Head *lista;
    Info dado;
    int i;


    printf("\n=== Exercicio 6 ===\n");
    lista = criaLista();
    for (i = 10; i <= 50; i = i + 10) {
        dado.valor = i;
        inserirFinal(lista, dado);
    }
    imprimirLista(lista);
    inverterPrimeiros(lista, 3);
    imprimirLista(lista);
    liberaLista(lista);

    return 0;
}
