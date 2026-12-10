#include <stdio.h>
#include "fila.h"



void separar(Fila *original, Fila *pares, Fila *impares) {
    int tam = size(original);

    for (int i = 0; i < tam; i++) {
        Elem e = dequeue(original);

        if (e.valor % 2 == 0) {
            enqueue(pares, e);
        } else {
            enqueue(impares, e);
        }
        enqueue(original, e);   
    }
}

int main(void) {
    Fila *original = criar();
    Fila *pares = criar();
    Fila *impares = criar();
    int valores[] = {10, 15, 20, 7, 30};

    for (int i = 0; i < 5; i++) {
        Elem e;
        e.valor = valores[i];
        enqueue(original, e);
    }

    separar(original, pares, impares);

    printf("Fila original: ");
    print(original);
    printf("Pares:   ");
    print(pares);
    printf("Impares: ");
    print(impares);

    destruir(original);
    destruir(pares);
    destruir(impares);
    return 0;
}
