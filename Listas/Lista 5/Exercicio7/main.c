#include <stdio.h>
#include <string.h>
#include "pilha.h"
#include "entrada.h"


void descarregar(Pilha *p) {
    while (!empty(p)) {
        Elem e = pop(p);
        printf("%c", e.carac);
    }
}

int main(void) {
    char frase[200];
    Pilha *p = criar();

    printf("Entrada: ");
    lerLinha(frase, sizeof(frase));

    printf("Saida: ");
    int n = strlen(frase);
    for (int i = 0; i < n; i++) {
        if (frase[i] == ' ') {
            descarregar(p);   
            printf(" ");      
        } else {
            Elem e;
            e.carac = frase[i];
            push(p, e);
        }
    }
    descarregar(p);           
    printf("\n");

    destruir(p);
    return 0;
}
