/*
 * main.c fornecido: usa apenas a Fila.
 * Este e apenas um teste de exemplo; a correcao usara outras sequencias.
 */
#include <stdio.h>
#include "fila.h"

int main(void) {
    Fila *f = criaFila();
    int v;

    enqueue(f, 10);
    enqueue(f, 20);
    enqueue(f, 30);
    printf("Quantidade: %d\n", quantidadeFila(f));

    if (frenteFila(f, &v))
        printf("Proximo: %d\n", v);

    if (dequeue(f, &v))
        printf("Atendido: %d\n", v);
    printf("Quantidade: %d\n", quantidadeFila(f));

    enqueue(f, 40);
    printf("Quantidade: %d\n", quantidadeFila(f));

    while (dequeue(f, &v))
        printf("Atendido: %d\n", v);

    if (!dequeue(f, &v))
        printf("Fila vazia\n");
    printf("Quantidade: %d\n", quantidadeFila(f));

    liberaFila(f);
    return 0;
}
