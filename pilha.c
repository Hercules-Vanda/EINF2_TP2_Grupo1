#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include "pilha.h"

typedef struct no{
    int valor;
    struct no *prox;
}Lista;

typedef struct p{
    Lista *top;
}Pilha;


Pilha *criarPilha(void){
    Pilha *p = (Pilha *)malloc(sizeof(Pilha));
    if (p == NULL) return NULL;
    p->top = NULL;
    return p;
}

Pilha *push(Pilha *p, int valor){
    if (p != NULL)
    {
        Lista *novo = (Lista *)malloc(sizeof(Lista));
        if (novo == NULL) return NULL;
        novo->valor = valor;
        novo->prox = p->top;
        p->top = novo;
    }
    return p;
}

Pilha *pop(Pilha *p){
    if (p == NULL || p->top == NULL) return p;
    Lista *rem = p->top;
    p->top = rem->prox;
    free(rem);
    return p;
}

