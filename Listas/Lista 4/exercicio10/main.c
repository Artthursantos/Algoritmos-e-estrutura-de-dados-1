#include <stdio.h>
#include "lista.h"

int main() {
    Head *lista;
    Head *copia;
    Info dado;
    int i;


    printf("\n=== Exercicio 10 ===\n");
    lista = criaLista();
    for (i = 10; i <= 30; i = i + 10) {
        dado.valor = i;
        inserirFinal(lista, dado);
    }
    copia = copiarLista(lista);
    removerInicio(copia);   
    printf("Original: ");
    imprimirLista(lista);
    printf("Copia (sem o primeiro): ");
    imprimirLista(copia);
    liberaLista(lista);
    liberaLista(copia);

    return 0;
}
