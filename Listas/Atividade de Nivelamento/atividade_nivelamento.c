#include <stdio.h>
#include <stdlib.h>

typedef struct {
    char nome[50];
    float valor;
    int quantidade;
} Produto;

void menu(int *opcao);
void cadastrarProduto(Produto *produto);
void exibirRelatorio(const Produto *produto);

int main(void) {
    Produto *produtos = NULL;
    int total = 0;
    int opcao;

    do {
        menu(&opcao);

        if (opcao == 1) {
            Produto *temp = realloc(produtos, (total + 1) * sizeof(*produtos));

            if (temp == NULL) {
                printf("Erro ao alocar memoria!\n");
                free(produtos);
                return 1;
            }

            produtos = temp;
            cadastrarProduto(&produtos[total]);
            total++;
        } else if (opcao == 2) {
            int i;

            printf("===== RELATORIO DO ESTOQUE =====\n");
            for (i = 0; i < total; i++) {
                exibirRelatorio(&produtos[i]);
            }
        } else if (opcao != 0) {
            printf("Opcao invalida!\n");
        }
    } while (opcao != 0);

    free(produtos);
    return 0;
}

void menu(int *opcao) {
    printf("###### CONTROLE DE ESTOQUE ######\n");
    printf("1 - Adicionar produto\n");
    printf("2 - Listar produtos\n");
    printf("0 - Sair\n");
    printf("Opcao: ");
    scanf("%d", opcao);
}

void cadastrarProduto(Produto *produto) {
    printf("###### Cadastro de Produto ######\n");
    printf("Nome: ");
    scanf("%49s", produto->nome);
    printf("Valor: ");
    scanf("%f", &produto->valor);
    printf("Quantidade: ");
    scanf("%d", &produto->quantidade);
}

void exibirRelatorio(const Produto *produto) {
    float valorTotal = produto->valor * produto->quantidade;

    printf("Nome: %s; Valor: R$ %.2f; Quantidade: %d; Valor Total: R$ %.2f\n",
           produto->nome, produto->valor, produto->quantidade, valorTotal);
}
