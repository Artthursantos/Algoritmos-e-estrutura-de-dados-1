#include <stdio.h>
#include "fila.h"


int maior(Fila *fila) {
    if (empty(fila)) {
        printf("Fila vazia!\n");
        return 0;
    }

    int tam = size(fila);   
    int maiorValor = 0;

    for (int i = 0; i < tam; i++) {
        Elem e = dequeue(fila);          
        if (i == 0 || e.valor > maiorValor) {
            maiorValor = e.valor;
        }
        enqueue(fila, e);                
    }
    
    return maiorValor;
}

int main(void) {
    Fila *f = criar();
    int valores[] = {10, 45, 7, 32, 18};

    for (int i = 0; i < 5; i++) {
        Elem e;
        e.valor = valores[i];
        enqueue(f, e);
    }

    printf("Antes:  ");
    print(f);
    printf("Maior elemento: %d\n", maior(f));
    printf("Depois: ");
    print(f);

    destruir(f);
    return 0;
}
