#include <stdio.h>
#include <string.h>
#include "pilha.h"
#include "entrada.h"


int balanceada(char *expressao) {
    Pilha *p = criar();
    int ok = 1;
    int n = strlen(expressao);

    for (int i = 0; i < n && ok; i++) {
        char c = expressao[i];

        if (c == '(' || c == '{' || c == '[') {
            
            Elem e;
            e.carac = c;
            push(p, e);
        } else if (c == ')' || c == '}' || c == ']') {
            
            if (empty(p)) {
                ok = 0;
            } else {
                Elem e = pop(p);
                if ((c == ')' && e.carac != '(') ||
                    (c == '}' && e.carac != '{') ||
                    (c == ']' && e.carac != '[')) {
                    ok = 0;   
                }
            }
        }
        
    }

    
    if (ok && !empty(p)) {
        ok = 0;
    }

    destruir(p);
    return ok;
}

int main(void) {
    char expressao[200];

    printf("Digite a expressao matematica: ");
    lerLinha(expressao, sizeof(expressao));

    if (balanceada(expressao)) {
        printf("A expressao esta corretamente balanceada.\n");
    } else {
        printf("A expressao nao esta corretamente balanceada.\n");
    }
    return 0;
}
