#include <stdio.h>
#include <stdlib.h>

/* -------- ESTRUTURAS -------- */

struct No
{
    int valor;
    struct No *proximo;
};

struct Fila
{
    struct No *inicio;
    struct No *fim;
};

/* -------- FUNÇÕES -------- */

// Inicializar
void inicializar(struct Fila *f)
{
    f->inicio = NULL;
    f->fim = NULL;
}

// Verificar se está vazia
int isEmpty(struct Fila *f)
{
    return f->inicio == NULL;
}

// Enqueue
void enqueue(struct Fila *f, int valor)
{

    struct No *novo = (struct No *)malloc(sizeof(struct No));

    if (novo == NULL)
    {
        printf("Erro ao alocar memoria\n");
        return;
    }

    novo->valor = valor;
    novo->proximo = NULL;

    if (isEmpty(f))
    {
        f->inicio = novo;
    }
    else
    {
        f->fim->proximo = novo;
    }

    f->fim = novo;
}

// Dequeue
int dequeue(struct Fila *f)
{

    if (isEmpty(f))
    {
        printf("Fila vazia\n");
        return -1;
    }

    struct No *temp = f->inicio;
    int valor = temp->valor;

    f->inicio = temp->proximo;

    if (f->inicio == NULL)
    {
        f->fim = NULL;
    }

    free(temp);

    return valor;
}

// Front
int front(struct Fila *f)
{
    if (isEmpty(f))
    {
        printf("Fila vazia\n");
        return -1;
    }

    return f->inicio->valor;
}

// Imprimir
void imprimir(struct Fila *f)
{

    if (isEmpty(f))
    {
        printf("Fila vazia\n");
        return;
    }

    struct No *atual = f->inicio;

    printf("Fila: ");

    while (atual != NULL)
    {
        printf("%d ", atual->valor);
        atual = atual->proximo;
    }

    printf("\n");
}

// Liberar memória
void liberar(struct Fila *f)
{

    struct No *atual = f->inicio;

    while (atual != NULL)
    {
        struct No *temp = atual;
        atual = atual->proximo;
        free(temp);
    }

    f->inicio = NULL;
    f->fim = NULL;
}

/* -------- MAIN -------- */

int main()
{

    struct Fila f;
    inicializar(&f);

    enqueue(&f, 11);
    enqueue(&f, 21);
    enqueue(&f, 31);

    imprimir(&f);

    printf("Front: %d\n", front(&f));

    printf("Removido: %d\n", dequeue(&f));
    printf("Removido: %d\n", dequeue(&f));

    imprimir(&f);

    enqueue(&f, 41);
    enqueue(&f, 51);

    imprimir(&f);

    liberar(&f);

    return 0;
}