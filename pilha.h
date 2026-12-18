#ifndef PILHA_H
#define PILHA_H

#include <stdio.h>
#include <stdlib.h>
#include <time.h>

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
int     pop(Pilha **p);
int count(Pilha *p);
void    iniciarJogo(Pilha **p1, Pilha **p2, Pilha **aux1, Pilha **aux2, int n);
void    jogar(Pilha **p1, Pilha **p2, Pilha **aux1, Pilha **aux2, int *hasEnded);
void    encerrarJogo(Pilha **p1, Pilha **p2, Pilha **aux1, Pilha **aux2);


void mensagem(char *cor, char *msg);
int lerNumero(int *num);
#endif
