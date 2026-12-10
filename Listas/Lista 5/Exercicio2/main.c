#include <stdio.h>
#include <string.h>
#include "pilha.h"
#include "entrada.h"

int main(void) {
    char texto[200];
    Pilha *p = criar();

    printf("Digite uma string: ");
    lerLinha(texto, sizeof(texto));

    
    int n = strlen(texto);
    for (int i = 0; i < n; i++) {
        Elem e;
        e.carac = texto[i];
        push(p, e);
    }

    printf("Original: %s\n", texto);
    printf("Invertida: ");
    
    while (!empty(p)) {
        Elem e = pop(p);
        printf("%c", e.carac);
    }
    printf("\n");

    destruir(p);
    return 0;
}
