#include <stdio.h>
#include <stdlib.h>

/* -------- ESTRUTURAS -------- */

struct No
{
    int valor;
    struct No *proximo;
};

struct Pilha
{
    struct No *topo;
};

/* -------- FUNÇÕES -------- */

// Inicializar
void inicializar(struct Pilha *p)
{
    p->topo = NULL;
}

// Verificar se está vazia
int isEmpty(struct Pilha *p)
{
    return p->topo == NULL;
}

// Push
void push(struct Pilha *p, int valor)
{

    struct No *novo = (struct No *)malloc(sizeof(struct No));

    if (novo == NULL)
    {
        printf("Erro ao alocar memoria\n");
        return;
    }

    novo->valor = valor;
    novo->proximo = p->topo;
    p->topo = novo;
}

// Pop
int pop(struct Pilha *p)
{

    if (isEmpty(p))
    {
        printf("Pilha vazia\n");
        return -1;
    }

    struct No *temp = p->topo;
    int valor = temp->valor;

    p->topo = temp->proximo;
    free(temp);

    return valor;
}

// Topo
int peek(struct Pilha *p)
{
    if (isEmpty(p))
    {
        printf("Pilha vazia\n");
        return -1;
    }

    return p->topo->valor;
}

// Imprimir
void imprimir(struct Pilha *p)
{

    if (isEmpty(p))
    {
        printf("Pilha vazia\n");
        return;
    }

    struct No *atual = p->topo;

    printf("Pilha: ");

    while (atual != NULL)
    {
        printf("%d ", atual->valor);
        atual = atual->proximo;
    }

    printf("\n");
}

// Liberar memória
void liberar(struct Pilha *p)
{

    struct No *atual = p->topo;

    while (atual != NULL)
    {
        struct No *temp = atual;
        atual = atual->proximo;
        free(temp);
    }

    p->topo = NULL;
}

/* -------- MAIN -------- */

int main()
{

    struct Pilha p;
    inicializar(&p);

    push(&p, 11);
    push(&p, 21);
    push(&p, 31);

    imprimir(&p);

    printf("Topo: %d\n", peek(&p));

    printf("Removido: %d\n", pop(&p));
    printf("Removido: %d\n", pop(&p));

    imprimir(&p);

    liberar(&p);

    return 0;
}