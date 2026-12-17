# EINF2_TP2_Grupo1

2º trabalho prático de Estrutura de Dados I, feito em C com uma pilha.

Turma: EINF3_T2 – Engenharia Informática

Grupo:

- Hercules Vanda – 20250168
- Irene Perez – 20250460
- Victor Kangombe – 20221987

## Compilar e executar

```bash
gcc -Wall -Wextra -Werror -o jogo main.c pilha.c
./jogo
```

## Ficheiros

- `main.c` – menu principal e mensagens para o utilizador
- `pilha.h` – bibliotecas, cores e declaração dos tipos e funções
- `pilha.c` – estruturas e implementação da pilha

## Como funciona

A pilha é uma lista ligada. Cada nó guarda um valor e a ligação para o nó de baixo, e `top` aponta para o último valor que entrou.

As estruturas estão definidas em `pilha.c`, por isso o `main.c` só mexe na pilha através das funções de `pilha.h`. Todas as mensagens ficam no `main.c`, que também conta quantos elementos a pilha tem.

## Menu

1. Empilhar. Pede um valor e coloca-o no topo.
2. Desempilhar. Tira o valor do topo, se a pilha não estiver vazia.
3. Sair. Liberta a memória da pilha.

## Cores

As cores são códigos ANSI definidos em `pilha.h`: vermelho para erros, verde para sucesso, azul para títulos e branco para as opções.

As mensagens são escritas com `mensagem(cor, texto)`. A cor vai sempre primeiro.
