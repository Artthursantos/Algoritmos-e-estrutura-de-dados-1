#include <stdio.h>
#include "pilha.h"

int main(void) {
    Pilha *p = criar();
    Elem e;

    printf("Pilha vazia? %d\n", empty(p));

    e.carac = 'A'; push(p, e);
    e.carac = 'B'; push(p, e);
    e.carac = 'C'; push(p, e);

    print(p);
    printf("Tamanho: %d\n", size(p));
    top(p);

    e = pop(p);
    printf("Removi: %c\n", e.carac);
    print(p);
    top(p);

    clear(p);
    printf("Depois do clear, vazia? %d\n", empty(p));
    pop(p);   

    destruir(p);
    return 0;
}
