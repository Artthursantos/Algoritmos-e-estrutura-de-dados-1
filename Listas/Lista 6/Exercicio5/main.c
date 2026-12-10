#include <stdio.h>
#include "fila.h"


void remover(Fila *fila, int valor) {
    int tam = size(fila);

    for (int i = 0; i < tam; i++) {
        Elem e = dequeue(fila);
        if (e.valor != valor) {
            enqueue(fila, e);   
        }
        
    }
}

int main(void) {
    Fila *f = criar();
    int valores[] = {10, 20, 30, 20, 40, 20};

    for (int i = 0; i < 6; i++) {
        Elem e;
        e.valor = valores[i];
        enqueue(f, e);
    }

    printf("Antes:  ");
    print(f);
    remover(f, 20);
    printf("Depois: ");
    print(f);

    destruir(f);
    return 0;
}
