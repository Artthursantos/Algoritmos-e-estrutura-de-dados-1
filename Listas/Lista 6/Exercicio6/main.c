#include <stdio.h>
#include "fila.h"



Fila *intercalar(Fila *f1, Fila *f2) {
    Fila *resultado = criar();

    
    while (!empty(f1) || !empty(f2)) {
        if (!empty(f1)) {
            enqueue(resultado, dequeue(f1));   
        }
        if (!empty(f2)) {
            enqueue(resultado, dequeue(f2));   
        }
    }
    return resultado;
}

int main(void) {
    Fila *f1 = criar();
    Fila *f2 = criar();

    for (int v = 10; v <= 30; v += 10) {
        Elem e;
        e.valor = v;
        enqueue(f1, e);
    }
    for (int v = 40; v <= 60; v += 10) {
        Elem e;
        e.valor = v;
        enqueue(f2, e);
    }

    printf("Fila 1: ");
    print(f1);
    printf("Fila 2: ");
    print(f2);

    Fila *res = intercalar(f1, f2);

    printf("Resultado: ");
    print(res);

    destruir(f1);
    destruir(f2);
    destruir(res);
    return 0;
}
