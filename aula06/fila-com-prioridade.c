#include <stdio.h>
#include <stdlib.h>

struct No
{
    int valor;
    int prioridade;
    struct No *proximo;
};

struct Fila
{
    struct No *inicio;
};

void enqueue(struct Fila *f, int valor, int prioridade)
{

    struct No *novo = malloc(sizeof(struct No));
    novo->valor = valor;
    novo->prioridade = prioridade;
    novo->proximo = NULL;

    if (f->inicio == NULL || prioridade > f->inicio->prioridade)
    {
        novo->proximo = f->inicio;
        f->inicio = novo;
        return;
    }

    struct No *atual = f->inicio;

    while (atual->proximo != NULL &&
           atual->proximo->prioridade >= prioridade)
    {
        atual = atual->proximo;
    }

    novo->proximo = atual->proximo;
    atual->proximo = novo;
}

int dequeue(struct Fila *f)
{
    if (f->inicio == NULL)
        return -1;

    struct No *temp = f->inicio;
    int valor = temp->valor;

    f->inicio = temp->proximo;
    free(temp);

    return valor;
}

void imprimir(struct Fila *f)
{
    struct No *atual = f->inicio;

    while (atual != NULL)
    {
        printf("[%d|P%d] ", atual->valor, atual->prioridade);
        atual = atual->proximo;
    }
    printf("\n");
}

int main()
{

    struct Fila f;
    f.inicio = NULL;

    enqueue(&f, 1, 1); // normal
    enqueue(&f, 2, 3); // alta prioridade
    enqueue(&f, 3, 2);

    imprimir(&f);

    printf("Atendido: %d\n", dequeue(&f));
    imprimir(&f);

    return 0;
}