typedef struct no Lista;
typedef struct p Pilha;

Pilha *criarPilha();
Pilha *push(Pilha *p, int valor);
Pilha *pop(Pilha *p);
void iniciarJogo(Pilha **p1, Pilha **p2, Pilha **aux1, Pilha **aux2, int n);
void Jogar(Pilha **p1, Pilha **p2, Pilha **aux1, Pilha **aux2);