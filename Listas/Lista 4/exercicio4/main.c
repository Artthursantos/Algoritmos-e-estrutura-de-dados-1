#include <stdio.h>
#include "lista.h"

int main() {
    Head *lista;
    Info dado;


    printf("\n=== Exercicio 4 ===\n");
    lista = criaLista();
    dado.valor = 1; inserirFinal(lista, dado);
    dado.valor = 2; inserirFinal(lista, dado);
    dado.valor = 3; inserirFinal(lista, dado);
    dado.valor = 2; inserirFinal(lista, dado);
    dado.valor = 4; inserirFinal(lista, dado);
    imprimirLista(lista);
    removerValor(lista, 2);
    imprimirLista(lista);
    liberaLista(lista);

    return 0;
}
