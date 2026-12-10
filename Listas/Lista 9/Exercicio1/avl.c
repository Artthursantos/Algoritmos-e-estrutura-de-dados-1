#include <stdio.h>
#include <stdlib.h>
#include "avl.h"

static int trace = 0;    

void avlTrace(int ligado) {
    trace = ligado;
}



int altura(No *no) {
    if (no == NULL) {
        return -1;
    }
    return no->altura;
}

static int maximo(int a, int b) {
    return a > b ? a : b;
}

static void atualizarAltura(No *no) {
    no->altura = 1 + maximo(altura(no->esq), altura(no->dir));
}




int fatorBalanceamento(No *no) {
    if (no == NULL) {
        return 0;
    }
    return altura(no->esq) - altura(no->dir);
}



void imprimirArvore(No *raiz, int nivel) {
    if (raiz == NULL) {
        return;
    }
    imprimirArvore(raiz->dir, nivel + 1);
    for (int i = 0; i < nivel; i++) {
        printf("    ");
    }
    int fb = fatorBalanceamento(raiz);
    if (fb == 0) {
        printf("%d (FB=0)\n", raiz->chave);
    } else {
        printf("%d (FB=%+d)\n", raiz->chave, fb);
    }
    imprimirArvore(raiz->esq, nivel + 1);
}








static No *rotacaoDireita(No *y) {
    No *x = y->esq;
    No *B = x->dir;

    x->dir = y;          
    y->esq = B;          

    atualizarAltura(y);  
    atualizarAltura(x);
    return x;            
}






static No *rotacaoEsquerda(No *x) {
    No *y = x->dir;
    No *B = y->esq;

    y->esq = x;
    x->dir = B;

    atualizarAltura(x);
    atualizarAltura(y);
    return y;
}



static No *balancear(No *no) {
    atualizarAltura(no);
    int fb = fatorBalanceamento(no);

    
    if (fb > 1) {
        int fbFilho = fatorBalanceamento(no->esq);
        if (trace) {
            printf("\n>> Desbalanceou! Pivo = %d (FB=+%d), filho esquerdo = %d (FB=%s%d)\n",
                   no->chave, fb, no->esq->chave, fbFilho > 0 ? "+" : "", fbFilho);
            printf("Antes da rotacao (subarvore do pivo):\n");
            imprimirArvore(no, 1);
        }
        if (fbFilho >= 0) {
            
            if (trace) printf(">> Caso LL -> rotacao simples a DIREITA em %d\n", no->chave);
            no = rotacaoDireita(no);
        } else {
            
            if (trace) printf(">> Caso LR -> rotacao dupla: esquerda em %d, depois direita em %d\n",
                              no->esq->chave, no->chave);
            no->esq = rotacaoEsquerda(no->esq);
            no = rotacaoDireita(no);
        }
        if (trace) {
            printf("Depois da rotacao:\n");
            imprimirArvore(no, 1);
            printf("\n");
        }
        return no;
    }

    
    if (fb < -1) {
        int fbFilho = fatorBalanceamento(no->dir);
        if (trace) {
            printf("\n>> Desbalanceou! Pivo = %d (FB=%d), filho direito = %d (FB=%s%d)\n",
                   no->chave, fb, no->dir->chave, fbFilho > 0 ? "+" : "", fbFilho);
            printf("Antes da rotacao (subarvore do pivo):\n");
            imprimirArvore(no, 1);
        }
        if (fbFilho <= 0) {
            
            if (trace) printf(">> Caso RR -> rotacao simples a ESQUERDA em %d\n", no->chave);
            no = rotacaoEsquerda(no);
        } else {
            
            if (trace) printf(">> Caso RL -> rotacao dupla: direita em %d, depois esquerda em %d\n",
                              no->dir->chave, no->chave);
            no->dir = rotacaoDireita(no->dir);
            no = rotacaoEsquerda(no);
        }
        if (trace) {
            printf("Depois da rotacao:\n");
            imprimirArvore(no, 1);
            printf("\n");
        }
        return no;
    }

    return no;   
}



static No *criarNo(int chave) {
    No *no = (No *) malloc(sizeof(No));
    if (no == NULL) {
        printf("Erro: sem memoria!\n");
        exit(1);
    }
    no->chave = chave;
    no->altura = 0;
    no->esq = NULL;
    no->dir = NULL;
    return no;
}

No *inserirAVL(No *raiz, int chave) {
    if (raiz == NULL) {
        return criarNo(chave);
    }
    if (chave < raiz->chave) {
        raiz->esq = inserirAVL(raiz->esq, chave);
    } else if (chave > raiz->chave) {
        raiz->dir = inserirAVL(raiz->dir, chave);
    } else {
        return raiz;     
    }
    
    return balancear(raiz);
}



No *removeAVL(No *raiz, int chave) {
    
    if (raiz == NULL) {
        return NULL;                      
    }
    if (chave < raiz->chave) {
        raiz->esq = removeAVL(raiz->esq, chave);
    } else if (chave > raiz->chave) {
        raiz->dir = removeAVL(raiz->dir, chave);
    } else {
        
        if (raiz->esq == NULL || raiz->dir == NULL) {
            

            No *filho = (raiz->esq != NULL) ? raiz->esq : raiz->dir;
            free(raiz);
            return filho;
        }
        

        No *sucessor = raiz->dir;
        while (sucessor->esq != NULL) {
            sucessor = sucessor->esq;
        }
        raiz->chave = sucessor->chave;
        raiz->dir = removeAVL(raiz->dir, sucessor->chave);
    }
    

    return balancear(raiz);
}




static int validar(No *no, long min, long max) {
    if (no == NULL) {
        return -1;
    }
    if (no->chave <= min || no->chave >= max) {
        return -100;                                  
    }
    int hEsq = validar(no->esq, min, no->chave);
    int hDir = validar(no->dir, no->chave, max);
    if (hEsq == -100 || hDir == -100) {
        return -100;
    }
    if (hEsq - hDir > 1 || hDir - hEsq > 1) {
        return -100;                                  
    }
    int h = 1 + maximo(hEsq, hDir);
    if (h != no->altura) {
        return -100;                                  
    }
    return h;
}

int avlValida(No *raiz) {
    return validar(raiz, -2147483648L, 2147483647L) != -100;
}

void liberar(No *raiz) {
    if (raiz == NULL) {
        return;
    }
    liberar(raiz->esq);
    liberar(raiz->dir);
    free(raiz);
}
