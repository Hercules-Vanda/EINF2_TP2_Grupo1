#ifndef PILHA_H
#define PILHA_H

#include <stdio.h>
#include <stdlib.h>
#include <time.h>

// cores
#define REPOR "\033[0m"
#define LIMPAR "\033c"
#define VERMELHO "\033[1;31m"
#define VERDE "\033[1;32m"
#define AZUL "\033[1;34m"
#define BRANCO "\033[1;37m"

typedef struct no Lista;
typedef struct p Pilha;

Pilha   *criarPilha(void);
Pilha   *push(Pilha *p, int valor);
Pilha   *pop(Pilha *p);

#endif
