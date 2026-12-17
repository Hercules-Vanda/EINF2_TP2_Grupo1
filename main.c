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
    Pilha   *pilha = criarPilha();
    Pilha   *aux = NULL;
    int     op=0, valor=0, total=0;

    if (!pilha) {
        mensagem(VERMELHO, "ERRO: Erro ao alocar memoria!\n");
        return 1;
    }

    do {
        mensagem(AZUL, "\t======== PILHA ========\n\n");
        printf("Elementos na pilha: %d\n\n", total);
        mensagem(BRANCO, "1 - Empilhar (push).\n");
        mensagem(BRANCO, "2 - Desempilhar (pop).\n");
        mensagem(BRANCO, "3 - Sair!\n\n");
        mensagem(BRANCO, "Escolha uma opcao: ");
        if (!lerNumero(&op)) op = 0;
        switch (op)
        {
        case 1:
            mensagem(BRANCO, "Digite o valor: ");
            if (!lerNumero(&valor)) {
                printf(LIMPAR);
                mensagem(VERMELHO, "ERRO: Valor invalido!\n");
                break;
            }
            aux = push(pilha, valor);
            printf(LIMPAR);
            if (!aux) mensagem(VERMELHO, "ERRO: Erro ao alocar memoria!\n");
            else {
                pilha = aux;
                total++;
                mensagem(VERDE, "SUCESSO: Valor empilhado com sucesso!\n");
            }
            break;
        case 2:
            printf(LIMPAR);
            if (total == 0) mensagem(VERMELHO, "ERRO: A pilha esta vazia.\n");
            else {
                pilha = pop(pilha);
                total--;
                mensagem(VERDE, "SUCESSO: Valor desempilhado com sucesso!\n");
            }
            break;
        case 3:
            mensagem(AZUL, "Saindo...\n");
            break;
        default:
            printf(LIMPAR);
            mensagem(VERMELHO, "ERRO: Opcao invalida!\n");
            break;
        }
    } while (op != 3 && !feof(stdin));

    // limpar a memoria antes de sair
    while (total > 0) {
        pilha = pop(pilha);
        total--;
    }
    free(pilha);
    return 0;
}
