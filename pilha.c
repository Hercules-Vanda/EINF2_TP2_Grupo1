#include <stdio.h>
#include <stdlib.h>
#include "pilha.h"

typedef struct no{
    int valor;
    struct no *prox;
}Lista;

typedef struct p{
    Lista *top;
}Pilha;