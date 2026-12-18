#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include "pilha.h"


int main(void) {
    Pilha   *p1 = criarPilha(), *p2 = criarPilha();
    Pilha   *aux1 = criarPilha(), *aux2 = criarPilha();
    int     op=0, n=0, hasEnded=0, count1=0, count2=0;
    if (!p1 || !p2 || !aux1 || !aux2) {
        mensagem(VERMELHO, "ERRO: Erro ao alocar memoria!\n");
        free(p1);
        free(p2);
        free(aux1);
        free(aux2);
        return 1;
    }

    mensagem(AZUL, "\t======== JOGO DA PILHA ========\n\n");
    mensagem(BRANCO, "Digite o numero de valores que cada jogador vai ter para começar:");
    if (!lerNumero(&n) || n <= 0) {
        printf(LIMPAR);
        mensagem(VERMELHO, "ERRO: Digite um numero maior que zero!\n");
        free(p1);
        free(p2);
        free(aux1);
        free(aux2);
        return 1;
    }
    printf(LIMPAR);
    iniciarJogo(&p1, &p2, &aux1, &aux2, n);
    do {
        count1 = count(p1);
        count2 = count(p2);
        mensagem(BRANCO, "ESTADO ATUAL DO JOGO:\n");
        printf("%sP1: %d; P2: %d\n", BRANCO, count1, count2);
        mensagem(BRANCO, "1 - Jogar\n");

        if (!lerNumero(&op)) op = 1;
        if(op==1){
            jogar(&p1, &p2, &aux1, &aux2, &hasEnded);
        }else{
            mensagem(VERMELHO, "ERRO: Digite '1' para continuar\n");
        }
    } while (!hasEnded);

    encerrarJogo(&p1, &p2, &aux1, &aux2);
    free(p1);
    free(p2);
    free(aux1);
    free(aux2);
    return 0;
}
