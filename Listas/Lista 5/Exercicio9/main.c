#include <stdio.h>
#include <string.h>
#include "pilha_str.h"
#include "entrada.h"

int main(void) {
    PilhaStr *historico = criarPilhaStr();
    int opcao;

    do {
        printf("\n===== NAVEGADOR =====\n");
        printf("1 - Visitar pagina\n");
        printf("2 - Voltar\n");
        printf("3 - Pagina atual\n");
        printf("4 - Ver historico\n");
        printf("0 - Sair\n");
        printf("Opcao: ");
        opcao = lerInt();

        if (opcao == 1) {
            ElemStr pagina;
            printf("Endereco: ");
            lerLinha(pagina.texto, sizeof(pagina.texto));
            pushString(historico, pagina);
            printf("Visitando: %s\n", pagina.texto);
        } else if (opcao == 2) {
            
            if (sizeString(historico) < 2) {
                printf("Nao ha pagina anterior para voltar.\n");
            } else {
                popString(historico);   
                topString(historico);   
            }
        } else if (opcao == 3) {
            topString(historico);
        } else if (opcao == 4) {
            printString(historico);
        } else if (opcao != 0) {
            printf("Opcao invalida!\n");
        }
    } while (opcao != 0);

    destruirPilhaStr(historico);
    return 0;
}
