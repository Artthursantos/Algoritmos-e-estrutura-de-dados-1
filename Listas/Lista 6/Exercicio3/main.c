#include <stdio.h>
#include "fila.h"
#include "pilha_int.h"


void inverter(Fila *fila) {
    PilhaInt *pilha = criarPilhaInt();

    
    while (!empty(fila)) {
        Elem e = dequeue(fila);
        pushInt(pilha, e.valor);
    }

    
    while (!emptyInt(pilha)) {
        Elem e;
        e.valor = popInt(pilha);
        enqueue(fila, e);
    }

    destruirPilhaInt(pilha);
}

int main(void) {
    Fila *f = criar();

    for (int v = 10; v <= 40; v += 10) {
        Elem e;
        e.valor = v;
        enqueue(f, e);
    }

    printf("Antes:  ");
    print(f);
    inverter(f);
    printf("Depois: ");
    print(f);

    destruir(f);
    return 0;
}
