#include <stdio.h>
#include "lista.h"

int main() {
    Head *lista;
    Info dado;
    int i;


    printf("\n=== Exercicio 2 ===\n");
    lista = criaLista();
    for (i = 10; i <= 40; i = i + 10) {
        dado.valor = i;
        inserirFinal(lista, dado);
    }
    imprimirLista(lista);
    printf("Quantidade: %d\n", contar(lista));
    liberaLista(lista);

    return 0;
}
