#include <stdio.h>

#define MAX 100

/* -------- ESTRUTURA -------- */

struct Pilha
{
    int dados[MAX];
    int topo;
};

/* -------- FUNÇÕES -------- */

// Inicializar
void inicializar(struct Pilha *p)
{
    p->topo = -1;
}

// Verificar se está vazia
int isEmpty(struct Pilha *p)
{
    return p->topo == -1;
}

// Verificar se está cheia
int isFull(struct Pilha *p)
{
    return p->topo == MAX - 1;
}

// Push
void push(struct Pilha *p, int valor)
{
    if (isFull(p))
    {
        printf("Pilha cheia\n");
        return;
    }

    p->dados[++p->topo] = valor;
}

// Pop
int pop(struct Pilha *p)
{
    if (isEmpty(p))
    {
        printf("Pilha vazia\n");
        return -1;
    }

    return p->dados[p->topo--];
}

// Topo
int peek(struct Pilha *p)
{
    if (isEmpty(p))
    {
        printf("Pilha vazia\n");
        return -1;
    }

    return p->dados[p->topo];
}

// Imprimir
void imprimir(struct Pilha *p)
{
    if (isEmpty(p))
    {
        printf("Pilha vazia\n");
        return;
    }

    printf("Pilha: ");

    for (int i = p->topo; i >= 0; i--)
    {
        printf("%d ", p->dados[i]);
    }

    printf("\n");
}

/* -------- MAIN -------- */

int main()
{

    struct Pilha p;
    inicializar(&p);

    push(&p, 10);
    push(&p, 20);
    push(&p, 30);

    imprimir(&p);

    printf("Topo: %d\n", peek(&p));

    printf("Removido: %d\n", pop(&p));
    printf("Removido: %d\n", pop(&p));

    imprimir(&p);

    return 0;
}