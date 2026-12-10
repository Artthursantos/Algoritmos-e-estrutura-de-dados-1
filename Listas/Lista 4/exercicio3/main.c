#include <stdio.h>
#include "lista.h"

int main() {
    Head *lista;
    Info dado;


    printf("\n=== Exercicio 3 ===\n");
    lista = criaLista();
    dado.valor = 10; inserirFinal(lista, dado);
    dado.valor = 25; inserirFinal(lista, dado);
    dado.valor = 15; inserirFinal(lista, dado);
    dado.valor = 30; inserirFinal(lista, dado);
    imprimirLista(lista);
    printf("Maiores que 20: %d\n", contarMaiores(lista, 20));
    liberaLista(lista);

    return 0;
}
