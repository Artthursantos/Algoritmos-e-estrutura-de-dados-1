#include <stdio.h>
#include <string.h>
#include "pilha.h"
#include "entrada.h"

int main(void) {
    char texto[200];
    char resultado[200];
    Pilha *p = criar();

    printf("Entrada: ");
    lerLinha(texto, sizeof(texto));

    int n = strlen(texto);
    for (int i = 0; i < n; i++) {
        char c = texto[i];

        if (!empty(p)) {
            
            Elem topo = pop(p);
            push(p, topo);
            if (topo.carac == c) {
                continue;   
            }
        }
        Elem e;
        e.carac = c;
        push(p, e);
    }

    

    int tam = size(p);
    resultado[tam] = '\0';
    for (int i = tam - 1; i >= 0; i--) {
        Elem e = pop(p);
        resultado[i] = e.carac;
    }

    printf("Saida: %s\n", resultado);

    destruir(p);
    return 0;
}
