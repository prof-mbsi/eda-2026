#include <stdio.h>
#include <stdlib.h>
#include <string.h>

struct No
{
    char valor[50];
    struct No *proximo;
};

struct Pilha
{
    struct No *topo;
};

void inicializar(struct Pilha *p)
{
    p->topo = NULL;
}

int isEmpty(struct Pilha *p)
{
    return p->topo == NULL;
}

void push(struct Pilha *p, char *valor)
{
    struct No *novo = malloc(sizeof(struct No));
    strcpy(novo->valor, valor);
    novo->proximo = p->topo;
    p->topo = novo;
}

char *pop(struct Pilha *p)
{
    if (isEmpty(p))
        return NULL;

    struct No *temp = p->topo;
    p->topo = temp->proximo;

    char *valor = malloc(50);
    strcpy(valor, temp->valor);

    free(temp);
    return valor;
}
void mostrar(struct Pilha *p)
{
    struct No *atual = p->topo;
    printf("Estado: ");

    while (atual != NULL)
    {
        printf("%s ", atual->valor);
        atual = atual->proximo;
    }
    printf("\n");
}

int main()
{

    struct Pilha undo, redo;
    inicializar(&undo);
    inicializar(&redo);

    push(&undo, "A");
    push(&undo, "B");
    push(&undo, "C");

    mostrar(&undo);

    // UNDO
    char *acao = pop(&undo);
    if (acao != NULL)
    {
        push(&redo, acao);
        free(acao);
    }

    mostrar(&undo);

    // REDO
    acao = pop(&redo);
    if (acao != NULL)
    {
        push(&undo, acao);
        free(acao);
    }

    mostrar(&undo);

    return 0;
}