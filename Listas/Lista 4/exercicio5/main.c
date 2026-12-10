#include <stdio.h>
#include "lista.h"

int main() {
    Head *lista;
    Info dado;
    int i;


    printf("\n=== Exercicio 5 ===\n");
    lista = criaLista();
    for (i = 10; i <= 40; i = i + 10) {
        dado.valor = i;
        inserirFinal(lista, dado);
    }
    imprimirLista(lista);
    inverter(lista);
    imprimirLista(lista);
    liberaLista(lista);

    return 0;
}
