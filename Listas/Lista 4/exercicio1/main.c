#include <stdio.h>
#include "lista.h"

int main() {
    Head *lista;
    Info dado;
    Info resultado;


    printf("=== Exercicio 1 ===\n");
    lista = criaLista();
    printf("Lista vazia? %d\n", listaVazia(lista));

    dado.valor = 20;
    inserirInicio(lista, dado);
    dado.valor = 10;
    inserirInicio(lista, dado);
    dado.valor = 30;
    inserirFinal(lista, dado);
    dado.valor = 40;
    inserirFinal(lista, dado);
    imprimirLista(lista);

    if (buscar(lista, 30, &resultado)) {
        printf("Achou o valor %d\n", resultado.valor);
    }
    if (!buscar(lista, 99, &resultado)) {
        printf("Valor 99 nao encontrado\n");
    }

    removerInicio(lista);
    removerFinal(lista);
    imprimirLista(lista);
    liberaLista(lista);

    return 0;
}
