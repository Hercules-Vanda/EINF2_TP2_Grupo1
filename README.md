# EINF2_TP2_Grupo1

2º trabalho prático de Estrutura de Dados I, feito em C: um jogo de dois jogadores com pilhas.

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
- `pilha.c` – estruturas, funções da pilha e do jogo

## Como funciona

Cada pilha é uma lista ligada. Cada nó guarda um valor e a ligação para o nó de baixo, e `topo` aponta para o último valor que entrou.

O jogo usa quatro pilhas: `p1` e `p2`, uma para cada jogador, e duas auxiliares. Ao iniciar, cada jogador recebe N números aleatórios e as auxiliares recebem o dobro.

Em cada jogada comparam-se os topos de `p1` e `p2`:

- se o topo de `p1` for maior, sai o topo de `p2`;
- se o topo de `p2` for maior, sai o topo de `p1`;
- se forem iguais, cada jogador tira um número da auxiliar e quem tirar o maior coloca-o na sua pilha.

Ganha quem ficar primeiro com a pilha vazia.

As estruturas estão definidas em `pilha.c`, por isso o `main.c` só mexe nas pilhas através das funções de `pilha.h`.

## Menu

1. Iniciar jogo. Pede o N e enche as pilhas com números aleatórios.
2. Jogar. Faz uma jogada e mostra os topos e o resultado.
3. Encerrar jogo. Esvazia as pilhas para poder começar outro.
4. Sair. Liberta a memória de todas as pilhas.

## Cores

As cores são códigos ANSI definidos em `pilha.h`: vermelho para erros, verde para sucesso, azul para títulos e branco para as opções.

As mensagens são escritas com `mensagem(cor, texto)`. A cor vai sempre primeiro.
