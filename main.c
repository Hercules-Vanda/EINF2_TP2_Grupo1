#include <stdio.h>
#include <stdlib.h>
#include "pilha.h"

void mensagem(char *cor, char *msg) {
    printf("%s%s%s", cor, msg, REPOR);
}

int lerNumero(int *num) {
    int c, ok;
    ok = scanf("%d", num);
    while ((c = getchar()) != '\n' && c != EOF);
    return ok == 1;
}

int main(void) {
    Pilha   *p1 = criarPilha(), *p2 = criarPilha(), *aux1 = criarPilha(), *aux2 = criarPilha();
    int     op=0, valor=0;

    if (!p1 || !p2 || !aux1 || !aux2) {
        mensagem(VERMELHO, "ERRO: Erro ao alocar memoria!\n");
        return 1;
    }

    do {
        mensagem(AZUL, "\t======== JOGO DA PILHA ========\n\n");
        mensagem(BRANCO, "1 - Iniciar Jogo.\n");
        mensagem(BRANCO, "2 - Jogar.\n");
        mensagem(BRANCO, "3 - Encerrar o Jogo\n");
        mensagem(BRANCO, "4 - Sair!\n\n");
        mensagem(BRANCO, "Escolha uma opcao: ");
        if (!lerNumero(&op)) op = 0;
        switch (op)
        {
       
        case 1:
            printf(LIMPAR);
            mensagem(BRANCO, "Digite o tamanho das pilhas (n): ");
            if (!lerNumero(&valor)) {
                printf(LIMPAR);
                mensagem(VERMELHO, "ERRO: Valor invalido!\n");
                break;
            }
            iniciarJogo(&p1, &p2, &aux1, &aux2, valor);
            break;
        case 2:
            printf(LIMPAR);
            jogar(&p1, &p2, &aux1, &aux2);
            break;
        case 3:
            printf(LIMPAR);
            encerrarJogo(&p1, &p2, &aux1, &aux2);
            break;
        case 4:
            mensagem(AZUL, "Saindo...\n");
            encerrarJogo(&p1, &p2, &aux1, &aux2);
            break;
        default:
            printf(LIMPAR);
            mensagem(VERMELHO, "ERRO: Opcao invalida!\n");
            break;
        }
    } while (op != 4 && !feof(stdin));
    return 0;
}
