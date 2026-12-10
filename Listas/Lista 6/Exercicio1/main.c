#include <stdio.h>
#include "fila.h"

int main(void) {
    Fila *f = criar();
    Elem e;

    printf("Fila vazia? %d\n", empty(f));

    e.valor = 10; enqueue(f, e);
    e.valor = 20; enqueue(f, e);
    e.valor = 30; enqueue(f, e);

    print(f);
    printf("Tamanho: %d\n", size(f));
    front(f);

    e = dequeue(f);
    printf("Atendi/removi: %d\n", e.valor);
    print(f);
    front(f);

    clear(f);
    printf("Depois do clear, vazia? %d\n", empty(f));
    dequeue(f);   

    destruir(f);
    return 0;
}
