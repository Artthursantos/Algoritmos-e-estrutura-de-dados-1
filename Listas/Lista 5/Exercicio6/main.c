#include <stdio.h>
#include "pilha.h"


void remover(Pilha *pilha, float valor) {
    Pilha *aux = criar();

    
    while (!empty(pilha)) {
        Elem e = pop(pilha);
        if (e.carac != valor) {
            push(aux, e);
        }
    }

    

    while (!empty(aux)) {
        push(pilha, pop(aux));
    }

    destruir(aux);
}

int main(void) {
    Pilha *p = criar();
    char letras[] = {'A', 'B', 'C', 'B', 'D'};

    for (int i = 0; i < 5; i++) {
        Elem e;
        e.carac = letras[i];
        push(p, e);
    }

    printf("Antes:  ");
    print(p);

    remover(p, 'B');

    printf("Depois: ");
    print(p);

    destruir(p);
    return 0;
}
