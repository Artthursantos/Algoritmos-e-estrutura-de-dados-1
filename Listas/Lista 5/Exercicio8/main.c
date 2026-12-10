#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "pilha_int.h"
#include "entrada.h"


int avaliar(const char *expressao, int *erro) {
    char copia[200];
    strncpy(copia, expressao, sizeof(copia) - 1);
    copia[sizeof(copia) - 1] = '\0';

    PilhaInt *p = criarPilhaInt();
    *erro = 0;

    
    char *token = strtok(copia, " \t");
    while (token != NULL && !(*erro)) {
        if (strlen(token) == 1 && strchr("+-*/", token[0]) != NULL) {
            
            if (sizeInt(p) < 2) {
                *erro = 1;
            } else {
                int b = popInt(p);   
                int a = popInt(p);
                int r = 0;
                switch (token[0]) {
                    case '+': r = a + b; break;
                    case '-': r = a - b; break;
                    case '*': r = a * b; break;
                    case '/':
                        if (b == 0) { *erro = 1; } else { r = a / b; }
                        break;
                }
                if (!(*erro)) {
                    pushInt(p, r);   
                }
            }
        } else {
            
            pushInt(p, atoi(token));
        }
        token = strtok(NULL, " \t");
    }

    
    if (!(*erro) && sizeInt(p) != 1) {
        *erro = 1;
    }

    int resultado = 0;
    if (!(*erro)) {
        resultado = popInt(p);
    }
    destruirPilhaInt(p);
    return resultado;
}

int main(void) {
    char expressao[200];
    int erro;

    printf("Entrada (ENTER vazio para sair): ");
    lerLinha(expressao, sizeof(expressao));

    while (strlen(expressao) > 0) {
        int resultado = avaliar(expressao, &erro);
        if (erro) {
            printf("Saida: expressao invalida\n");
        } else {
            printf("Saida: %d\n", resultado);
        }
        printf("Entrada (ENTER vazio para sair): ");
        lerLinha(expressao, sizeof(expressao));
    }
    return 0;
}
