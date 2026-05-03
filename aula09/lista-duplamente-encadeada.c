#include <stdio.h>
#include <stdlib.h>

/* -------- ESTRUTURA -------- */

struct No
{
    int valor;
    struct No *proximo;
    struct No *anterior;
};

/* -------- INSERIR NO INÍCIO -------- */

struct No *inserirInicio(struct No *lista, int valor)
{

    struct No *novo = (struct No *)malloc(sizeof(struct No));

    if (novo == NULL)
    {
        printf("Erro de memoria\n");
        return lista;
    }

    novo->valor = valor;
    novo->anterior = NULL;
    novo->proximo = lista;

    if (lista != NULL)
        lista->anterior = novo;

    return novo;
}

/* -------- INSERIR NO FINAL -------- */

struct No *inserirFinal(struct No *lista, int valor)
{

    struct No *novo = (struct No *)malloc(sizeof(struct No));

    if (novo == NULL)
    {
        printf("Erro de memoria\n");
        return lista;
    }

    novo->valor = valor;
    novo->proximo = NULL;

    if (lista == NULL)
    {
        novo->anterior = NULL;
        return novo;
    }

    struct No *atual = lista;

    while (atual->proximo != NULL)
    {
        atual = atual->proximo;
    }

    atual->proximo = novo;
    novo->anterior = atual;

    return lista;
}

/* -------- BUSCAR -------- */

struct No *buscar(struct No *lista, int valor)
{

    struct No *atual = lista;

    while (atual != NULL)
    {
        if (atual->valor == valor)
            return atual;

        atual = atual->proximo;
    }

    return NULL;
}

/* -------- REMOVER -------- */

struct No *remover(struct No *lista, int valor)
{

    struct No *atual = lista;

    while (atual != NULL && atual->valor != valor)
    {
        atual = atual->proximo;
    }

    if (atual == NULL)
        return lista;

    if (atual->anterior == NULL)
    {
        lista = atual->proximo;
        if (lista != NULL)
            lista->anterior = NULL;
    }
    else
    {
        atual->anterior->proximo = atual->proximo;

        if (atual->proximo != NULL)
            atual->proximo->anterior = atual->anterior;
    }

    free(atual);

    return lista;
}

/* -------- PERCORRER PARA FRENTE -------- */

void percorrerFrente(struct No *lista)
{

    struct No *atual = lista;

    printf("Frente: ");

    while (atual != NULL)
    {
        printf("%d ", atual->valor);
        atual = atual->proximo;
    }

    printf("\n");
}

/* -------- PERCORRER PARA TRÁS -------- */

void percorrerTras(struct No *lista)
{

    if (lista == NULL)
        return;

    struct No *atual = lista;

    // Vai até o último nó
    while (atual->proximo != NULL)
    {
        atual = atual->proximo;
    }

    printf("Tras: ");

    // Volta usando ponteiro anterior
    while (atual != NULL)
    {
        printf("%d ", atual->valor);
        atual = atual->anterior;
    }

    printf("\n");
}

/* -------- LIBERAR MEMÓRIA -------- */

void liberar(struct No *lista)
{

    struct No *atual = lista;

    while (atual != NULL)
    {
        struct No *temp = atual;
        atual = atual->proximo;
        free(temp);
    }
}

/* -------- MAIN -------- */

int main()
{

    struct No *lista = NULL;

    lista = inserirInicio(lista, 10);
    lista = inserirInicio(lista, 20);
    lista = inserirFinal(lista, 30);
    lista = inserirFinal(lista, 40);

    percorrerFrente(lista);
    percorrerTras(lista);

    lista = remover(lista, 20);

    printf("\nApos remover 20:\n");

    percorrerFrente(lista);
    percorrerTras(lista);

    liberar(lista);

    return 0;
}