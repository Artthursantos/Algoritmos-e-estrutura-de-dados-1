#ifndef ARVORE_H
#define ARVORE_H



typedef struct no {
    int valor;
    struct no *esq;
    struct no *dir;
} No;

No *novoNo(int valor, No *esq, No *dir);   
No *folha(int valor);                      
void liberar(No *raiz);                    
void imprimirArvore(No *raiz, int nivel);  

#endif
