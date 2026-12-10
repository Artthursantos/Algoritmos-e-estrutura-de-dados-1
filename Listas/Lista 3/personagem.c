#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "personagem.h"

#define VIDA_MAXIMA 100
#define ATAQUE_INICIAL 20

struct personagem {
    char nome[50];
    int vida;
    int ataque;
};

Personagem *personagem_cria(char *nome) {
    Personagem *p;

    p = (Personagem *) malloc(sizeof(Personagem));

    if (p == NULL) {
        printf("Erro: sem memoria\n");
        return NULL;
    }

    strcpy(p->nome, nome);
    p->vida = VIDA_MAXIMA;
    p->ataque = ATAQUE_INICIAL;

    return p;
}

void personagem_atacar(Personagem *atacante, Personagem *alvo) {
    alvo->vida = alvo->vida - atacante->ataque;

    if (alvo->vida < 0) {
        alvo->vida = 0;
    }
}

void personagem_curar(Personagem *p) {
    p->vida = p->vida + 10;

    if (p->vida > VIDA_MAXIMA) {
        p->vida = VIDA_MAXIMA;
    }
}

int personagem_vivo(Personagem *p) {
    if (p->vida > 0) {
        return 1;
    }
    return 0;
}

void personagem_status(Personagem *p) {
    printf("Nome: %s | Vida: %d | Ataque: %d\n", p->nome, p->vida, p->ataque);
}

void personagem_libera(Personagem *p) {
    free(p);
}
