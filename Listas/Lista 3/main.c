#include <stdio.h>
#include "personagem.h"

int main() {
    Personagem *heroi;
    Personagem *monstro;

    heroi = personagem_cria("Heroi");
    monstro = personagem_cria("Monstro");

    printf("=== Inicio ===\n");
    personagem_status(heroi);
    personagem_status(monstro);

    printf("\n=== Heroi ataca o monstro 3 vezes ===\n");
    personagem_atacar(heroi, monstro);
    personagem_atacar(heroi, monstro);
    personagem_atacar(heroi, monstro);
    personagem_status(monstro);

    printf("\n=== Monstro ataca o heroi ===\n");
    personagem_atacar(monstro, heroi);
    personagem_status(heroi);

    printf("\n=== Heroi se cura ===\n");
    personagem_curar(heroi);
    personagem_status(heroi);

    printf("\n=== Heroi ataca ate o monstro cair ===\n");
    while (personagem_vivo(monstro)) {
        personagem_atacar(heroi, monstro);
    }
    personagem_status(monstro);

    if (personagem_vivo(monstro)) {
        printf("O monstro ainda esta vivo\n");
    } else {
        printf("O monstro foi derrotado!\n");
    }

    personagem_libera(heroi);
    personagem_libera(monstro);

    return 0;
}
