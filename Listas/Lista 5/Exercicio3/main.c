#include <stdio.h>
#include <string.h>
#include <ctype.h>
#include "pilha.h"
#include "entrada.h"

int main(void) {
    char palavra[100];
    Pilha *p = criar();

    printf("Digite uma palavra: ");
    lerLinha(palavra, sizeof(palavra));

    int n = strlen(palavra);
    for (int i = 0; i < n; i++) {
        Elem e;
        e.carac = toupper((unsigned char) palavra[i]);
        push(p, e);
    }

    

    int palindromo = 1;
    for (int i = 0; i < n; i++) {
        Elem e = pop(p);
        if (e.carac != toupper((unsigned char) palavra[i])) {
            palindromo = 0;
            break;
        }
    }

    if (palindromo) {
        printf("%s -> palindromo\n", palavra);
    } else {
        printf("%s -> nao e palindromo\n", palavra);
    }

    destruir(p);
    return 0;
}
