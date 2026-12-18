#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include "pilha.h"

typedef struct no{
    int valor;
    struct no *prox;
}Lista;

typedef struct p{
    Lista *topo;
}Pilha;

void mensagem(char *cor, char *msg) {
    printf("%s%s%s", cor, msg, REPOR);
}

int lerNumero(int *num) {
    int c, ok;
    ok = scanf("%d", num);
    while ((c = getchar()) != '\n' && c != EOF);
    return ok == 1;
}

Pilha *criarPilha(void){
    Pilha *p = (Pilha *)malloc(sizeof(Pilha));
    if (p == NULL) return NULL;
    p->topo = NULL;
    return p;
}

Pilha *push(Pilha *p, int valor){
    if (p != NULL)
    {
        Lista *novo = (Lista *)malloc(sizeof(Lista));
        if (novo == NULL) return NULL;
        novo->valor = valor;
        novo->prox = p->topo;
        p->topo = novo;
    }
    return p;
}

int pop(Pilha **p){
    if (*p == NULL || (*p)->topo == NULL) return 0;
    Lista *rem = (*p)->topo;
    int topo = rem->valor;
    (*p)->topo = rem->prox;
    free(rem);
    return topo;
}
int count(Pilha *p){
    Pilha *aux = criarPilha();
    int ans = 0;
    if(!p || !p->topo) return ans;
    while (p->topo)
    {
        ans++;
        aux = push(aux, pop(&p));
    }
    while (aux->topo)
    {
        p = push(p, pop(&aux));
    }
    free(aux);
    return ans;
}

void iniciarJogo(Pilha **p1, Pilha **p2, Pilha **aux1, Pilha **aux2, int n){
    if(!(*p1) || !(*p2) || !(*aux1) || !(*aux2)){
        printf("Erro: As pilhas não foram criadas corretamente.\n");
        return;
    }
    if((*p1)->topo && (*p2)->topo){
        printf("Erro: O jogo anterior ainda nao terminou.\n");
        return;
    }
    srand(time(NULL));
    for(int i=0; i<n; i++){
        int num1 = rand() % 100 + 1, num2 = rand() % 100 + 1;
        *p1 = push(*p1, num1);
        *p2 = push(*p2, num2);
    }
    for(int i=0; i<2*n; i++){
        int num1 = rand() % 100 + 1, num2 = rand() % 100 + 1;
        *aux1 = push(*aux1, num1);
        *aux2 = push(*aux2, num2);
    }
    return;
}
void encerrarJogo(Pilha **p1, Pilha **p2, Pilha **aux1, Pilha **aux2){
    if(!(*p1) || !(*p2) || !(*aux1) || !(*aux2)){
        printf("Erro: As pilhas não foram criadas corretamente.\n");
        return;
    }
    if(!(*p1)->topo || !(*p2)->topo || !(*aux1)->topo || !(*aux2)->topo){
        while((*p1)->topo) pop(p1);
        while((*p2)->topo) pop(p2);
        while((*aux1)->topo) pop(aux1);
        while((*aux2)->topo) pop(aux2);
    }
    return;
    
}
void jogar(Pilha **p1, Pilha **p2, Pilha **aux1, Pilha **aux2, int *hasEnded){
    if(!(*p1) || !(*p2) || !(*aux1) || !(*aux2)){
        printf("Erro: As pilhas não foram criadas corretamente.\n");
        return;
    }
    if(!(*p1)->topo || !(*p2)->topo){
        printf("Erro: O jogo ainda nao foi iniciado.\n");
        return;
    }

    printf("%sP1->top = %d; P2->top = %d\n%s", BRANCO, (*p1)->topo->valor, (*p2)->topo->valor, REPOR);

    if ((*p1)->topo->valor > (*p2)->topo->valor){
        printf("O valor do topo da primeira pilha é maior que o da segunda.\n");
        printf("O valor do topo segunda pilha será removido...\n");
        pop(p2);
    }else if ((*p1)->topo->valor < (*p2)->topo->valor){
        printf("O valor do topo da segunda pilha é maior que o da primeira.\n");
        printf("O valor do topo primeira pilha será removido...\n");
        pop(p1);
    }else{
        printf("Os valores no topo das duas pilhas sao iguais. Comparando auxiliares:\n");
        int a1 = pop(aux1), a2 = pop(aux2);
        printf("Jogador 1 tirou %d; Jogador 2 tirou %d\n", a1, a2);
        if(a1>a2){
            *p1 = push(*p1, a1);
            printf("O jogador 1 tirou o maior valor e insere-o na sua pilha.\n");
        }else if(a1<a2){
            *p2 = push(*p2, a2);
            printf("O jogador 2 tirou o maior valor e insere-o na sua pilha.\n");
        }else{
            printf("Os valores tirados sao iguais. Nada e inserido.\n");
        }
        printf("%sP1->top = %d; P2->top = %d\n%s", BRANCO, (*p1)->topo->valor, (*p2)->topo->valor, REPOR);
    }
    if(!(*p1)->topo && !(*p2)->topo){
        mensagem(AZUL, "EMPATE\n");
        *hasEnded=1;
    }else if(!(*p1)->topo){
        mensagem(AZUL, "O JOGADOR UM VENCEU O JOGO!\n");
        *hasEnded=1;
    }else if(!(*p2)->topo){
        mensagem(AZUL, "O JOGADOR DOIS VENCEU O JOGO!\n");
        *hasEnded=1;
    }
    return;
}



