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
    Pilha   *p1 = criarPilha(), *p2 = criarPilha();
    Pilha   *aux1 = criarPilha(), *aux2 = criarPilha();
    int     op=0, n=0;

    if (!p1 || !p2 || !aux1 || !aux2) {
        mensagem(VERMELHO, "ERRO: Erro ao alocar memoria!\n");
        free(p1);
        free(p2);
        free(aux1);
        free(aux2);
        return 1;
    }

    do {
        mensagem(AZUL, "\t======== JOGO DA PILHA ========\n\n");
        mensagem(BRANCO, "1 - Iniciar jogo.\n");
        mensagem(BRANCO, "2 - Jogar.\n");
        mensagem(BRANCO, "3 - Encerrar jogo.\n");
        mensagem(BRANCO, "4 - Sair!\n\n");
        mensagem(BRANCO, "Escolha uma opcao: ");
        if (!lerNumero(&op)) op = 0;
        switch (op)
        {
        case 1:
            printf(LIMPAR);
            mensagem(BRANCO, "Quantos numeros vai ter cada jogador? ");
            if (!lerNumero(&n) || n <= 0) {
                printf(LIMPAR);
                mensagem(VERMELHO, "ERRO: Digite um numero maior que zero!\n");
                break;
            }
            printf(LIMPAR);
            iniciarJogo(&p1, &p2, &aux1, &aux2, n);
            break;
        case 2:
            printf(LIMPAR);
            jogar(&p1, &p2, &aux1, &aux2);
            printf("\n");
            break;
        case 3:
            printf(LIMPAR);
            encerrarJogo(&p1, &p2, &aux1, &aux2);
            mensagem(VERDE, "SUCESSO: Jogo encerrado!\n");
            break;
        case 4:
            mensagem(AZUL, "Saindo...\n");
            break;
        default:
            printf(LIMPAR);
            mensagem(VERMELHO, "ERRO: Opcao invalida!\n");
            break;
        }
    } while (op != 4 && !feof(stdin));

    encerrarJogo(&p1, &p2, &aux1, &aux2);
    free(p1);
    free(p2);
    free(aux1);
    free(aux2);
    return 0;
}
