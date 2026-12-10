#include <stdio.h>
#include "lista.h"

int main() {
    Head *lista;
    Head *lista2;
    Info dado;


    printf("\n=== Exercicio 8 ===\n");
    lista = criaLista();
    lista2 = criaLista();
    dado.valor = 10; inserirFinal(lista, dado);
    dado.valor = 30; inserirFinal(lista, dado);
    dado.valor = 50; inserirFinal(lista, dado);
    dado.valor = 20; inserirFinal(lista2, dado);
    dado.valor = 40; inserirFinal(lista2, dado);
    dado.valor = 60; inserirFinal(lista2, dado);
    intercalar(lista, lista2);
    printf("Lista 1: ");
    imprimirLista(lista);
    printf("Lista 2: ");
    imprimirLista(lista2);
    liberaLista(lista);
    liberaLista(lista2);

    
    printf("-- listas de tamanhos diferentes --\n");
    lista = criaLista();
    lista2 = criaLista();
    dado.valor = 1; inserirFinal(lista, dado);
    dado.valor = 3; inserirFinal(lista, dado);
    dado.valor = 2; inserirFinal(lista2, dado);
    dado.valor = 4; inserirFinal(lista2, dado);
    dado.valor = 5; inserirFinal(lista2, dado);
    dado.valor = 6; inserirFinal(lista2, dado);
    intercalar(lista, lista2);
    printf("Lista 1: ");
    imprimirLista(lista);
    printf("Lista 2: ");
    imprimirLista(lista2);
    liberaLista(lista);
    liberaLista(lista2);

    return 0;
}
