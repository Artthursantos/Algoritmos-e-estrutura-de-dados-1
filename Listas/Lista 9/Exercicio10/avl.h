#ifndef AVL_H
#define AVL_H

typedef struct no {
    int chave;
    int altura;          
    struct no *esq;
    struct no *dir;
} No;

int altura(No *no);                      
int fatorBalanceamento(No *no);          

No *inserirAVL(No *raiz, int chave);     
No *removeAVL(No *raiz, int chave);      

void imprimirArvore(No *raiz, int nivel);   
int avlValida(No *raiz);                    
void liberar(No *raiz);
void avlTrace(int ligado);               

#endif
