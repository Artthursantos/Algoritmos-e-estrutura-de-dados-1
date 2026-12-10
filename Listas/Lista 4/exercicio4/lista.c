#include <stdio.h>
#include <stdlib.h>
#include "lista.h"



Head *criaLista() {
    Head *lista;

    lista = (Head *) malloc(sizeof(Head));
    lista->pFirst = NULL;

    return lista;
}

int listaVazia(Head *lista) {
    if (lista->pFirst == NULL) {
        return 1;
    }
    return 0;
}

void inserirInicio(Head *lista, Info dado) {
    Nodo *novo;

    novo = (Nodo *) malloc(sizeof(Nodo));
    novo->info = dado;
    novo->prox = lista->pFirst;   
    lista->pFirst = novo;         
}

void inserirFinal(Head *lista, Info dado) {
    Nodo *novo;
    Nodo *aux;

    novo = (Nodo *) malloc(sizeof(Nodo));
    novo->info = dado;
    novo->prox = NULL;

    if (listaVazia(lista)) {
        lista->pFirst = novo;
    } else {
        
        aux = lista->pFirst;
        while (aux->prox != NULL) {
            aux = aux->prox;
        }
        aux->prox = novo;
    }
}

int removerInicio(Head *lista) {
    Nodo *aux;

    if (listaVazia(lista)) {
        return 0;
    }

    aux = lista->pFirst;
    lista->pFirst = aux->prox;
    free(aux);

    return 1;
}

int removerFinal(Head *lista) {
    Nodo *ant;

    if (listaVazia(lista)) {
        return 0;
    }

    
    if (lista->pFirst->prox == NULL) {
        free(lista->pFirst);
        lista->pFirst = NULL;
        return 1;
    }

    
    ant = lista->pFirst;
    while (ant->prox->prox != NULL) {
        ant = ant->prox;
    }

    free(ant->prox);
    ant->prox = NULL;

    return 1;
}

int buscar(Head *lista, int valor, Info *resultado) {
    Nodo *aux;

    aux = lista->pFirst;
    while (aux != NULL) {
        if (aux->info.valor == valor) {
            *resultado = aux->info;
            return 1;
        }
        aux = aux->prox;
    }

    return 0;
}

void imprimirLista(Head *lista) {
    Nodo *aux;

    aux = lista->pFirst;
    while (aux != NULL) {
        printf("[%d] -> ", aux->info.valor);
        aux = aux->prox;
    }
    printf("NULL\n");
}

void liberaLista(Head *lista) {
    Nodo *aux;
    Nodo *prox;

    aux = lista->pFirst;
    while (aux != NULL) {
        prox = aux->prox;   
        free(aux);
        aux = prox;
    }

    free(lista);
}



void removerValor(Head *lista, int valor) {
    Nodo *aux;
    Nodo *lixo;

    
    while (lista->pFirst != NULL && lista->pFirst->info.valor == valor) {
        removerInicio(lista);
    }

    
    aux = lista->pFirst;
    while (aux != NULL && aux->prox != NULL) {
        if (aux->prox->info.valor == valor) {
            lixo = aux->prox;
            aux->prox = lixo->prox;   
            free(lixo);
            
        } else {
            aux = aux->prox;
        }
    }
}
