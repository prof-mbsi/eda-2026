#include <stdio.h>

#define MAX 100

/* -------- ESTRUTURA -------- */

struct Fila
{
    int dados[MAX];
    int inicio;
    int fim;
};

/* -------- FUNÇÕES -------- */

// Inicializar
void inicializar(struct Fila *f)
{
    f->inicio = 0;
    f->fim = -1;
}

// Verificar se está vazia
int isEmpty(struct Fila *f)
{
    return f->inicio > f->fim;
}

// Verificar se está cheia
int isFull(struct Fila *f)
{
    return f->fim == MAX - 1;
}

// Enqueue
void enqueue(struct Fila *f, int valor)
{
    if (isFull(f))
    {
        printf("Fila cheia\n");
        return;
    }

    f->dados[++f->fim] = valor;
}

// Dequeue
int dequeue(struct Fila *f)
{
    if (isEmpty(f))
    {
        printf("Fila vazia\n");
        return -1;
    }

    return f->dados[f->inicio++];
}

// Front
int front(struct Fila *f)
{
    if (isEmpty(f))
    {
        printf("Fila vazia\n");
        return -1;
    }

    return f->dados[f->inicio];
}

// Imprimir
void imprimir(struct Fila *f)
{
    if (isEmpty(f))
    {
        printf("Fila vazia\n");
        return;
    }

    printf("Fila: ");

    for (int i = f->inicio; i <= f->fim; i++)
    {
        printf("%d ", f->dados[i]);
    }

    printf("\n");
}

/* -------- MAIN -------- */

int main()
{

    struct Fila f;
    inicializar(&f);

    enqueue(&f, 10);
    enqueue(&f, 20);
    enqueue(&f, 30);

    imprimir(&f);

    printf("Front: %d\n", front(&f));

    printf("Removido: %d\n", dequeue(&f));
    printf("Removido: %d\n", dequeue(&f));

    imprimir(&f);

    enqueue(&f, 40);
    enqueue(&f, 50);

    imprimir(&f);

    return 0;
}