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

- `main.c` – programa principal e de teste do TAD: pede o N, mostra o estado do jogo e repete as jogadas até haver um resultado. Só usa as pilhas através das funções de `pilha.h`
- `pilha.h` – bibliotecas, cores e declaração dos tipos e funções
- `pilha.c` – estruturas, operações da pilha (`criarPilha`, `push`, `pop`, `count`), lógica do jogo (`iniciarJogo`, `jogar`, `encerrarJogo`) e funções de apoio (`mensagem`, `lerNumero`)

## Como funciona

Cada pilha é uma lista ligada. Cada nó guarda um valor e a ligação para o nó de baixo, e `topo` aponta para o último valor que entrou.

O jogo usa quatro pilhas: `p1` e `p2`, uma para cada jogador, e duas auxiliares (`aux1` para o jogador 1 e `aux2` para o jogador 2). Ao iniciar, cada jogador recebe N números aleatórios (entre 1 e 100) e cada auxiliar recebe o dobro, 2N.

Em cada jogada comparam-se os topos de `p1` e `p2`:

- se o topo de `p1` for maior, sai o topo de `p2`;
- se o topo de `p2` for maior, sai o topo de `p1`;
- se forem iguais, cada jogador tira um número da sua auxiliar e são mostrados os dois valores:
  - quem tirar o maior coloca-o na sua pilha e o menor é descartado;
  - se os dois valores forem iguais, nada é inserido e os topos continuam iguais, por isso o desempate repete-se na jogada seguinte;
  - se as auxiliares já estiverem vazias, são removidos os topos de `p1` e de `p2`, para o jogo nunca ficar preso.

Ganha o jogador que ficar com a pilha vazia. Se as duas pilhas ficarem vazias ao mesmo tempo (só acontece no caso das auxiliares vazias), o jogo termina em empate.

As estruturas estão definidas em `pilha.c`, por isso o `main.c` só mexe nas pilhas através das funções de `pilha.h`.

## Fluxo do programa

1. Pede o número N de valores que cada jogador vai ter. Se não for um inteiro maior que zero, mostra um erro, liberta a memória e termina.
2. Cria e enche as pilhas com `iniciarJogo`.
3. Em cada ronda mostra o estado atual (`P1: x; P2: y`, o número de valores em cada pilha, calculado com `count`) e a opção `1 - Jogar`. Qualquer outra entrada mostra um erro e pede de novo.
4. A opção 1 chama `jogar`, que mostra os topos, diz qual deles foi removido (ou o resultado do desempate) e anuncia o vencedor, ou o empate, quando uma pilha fica vazia.
5. No fim, `encerrarJogo` esvazia as pilhas e o `main` liberta a memória de todas elas.

## Funções

| Função | O que faz |
| --- | --- |
| `criarPilha` | Aloca uma pilha vazia |
| `push` | Insere um valor no topo |
| `pop` | Remove e devolve o valor do topo (0 se a pilha estiver vazia) |
| `count` | Conta os valores da pilha, sem a alterar |
| `iniciarJogo` | Gera os números aleatórios e enche as quatro pilhas |
| `jogar` | Faz uma jogada e verifica se alguém ganhou |
| `encerrarJogo` | Esvazia as quatro pilhas |
| `mensagem` | Escreve um texto com a cor indicada |
| `lerNumero` | Lê um inteiro e limpa o resto da linha |

## Cores

As cores são códigos ANSI definidos em `pilha.h`: vermelho para erros, azul para o título e o anúncio do resultado, branco para o estado do jogo e as opções. O verde está definido mas não é usado de momento.

As mensagens são escritas com `mensagem(cor, texto)`. A cor vem sempre primeiro.