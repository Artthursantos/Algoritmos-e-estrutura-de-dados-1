#ifndef ENTRADA_H
#define ENTRADA_H

#include <stdio.h>
#include <stdlib.h>
#include <string.h>


static inline void lerLinha(char *destino, int tamanho) {
    if (fgets(destino, tamanho, stdin) == NULL) {
        destino[0] = '\0';
        return;
    }
    destino[strcspn(destino, "\n")] = '\0';
}


static inline int lerInt(void) {
    char buffer[50];
    lerLinha(buffer, sizeof(buffer));
    return atoi(buffer);
}

#endif
