#include <stdio.h>
#include <stdlib.h>

/* -------- ESTRUTURA -------- */

struct No
{
    int valor;
    struct No *proximo;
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
    novo->proximo = lista;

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
        return novo;

    struct No *atual = lista;

    while (atual->proximo != NULL)
    {
        atual = atual->proximo;
    }

    atual->proximo = novo;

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
    struct No *anterior = NULL;

    while (atual != NULL && atual->valor != valor)
    {
        anterior = atual;
        atual = atual->proximo;
    }

    if (atual == NULL)
        return lista;

    if (anterior == NULL)
        lista = atual->proximo;
    else
        anterior->proximo = atual->proximo;

    free(atual);

    return lista;
}

/* -------- IMPRIMIR -------- */

void imprimir(struct No *lista)
{

    struct No *atual = lista;

    while (atual != NULL)
    {
        printf("%d -> ", atual->valor);
        atual = atual->proximo;
    }

    printf("NULL\n");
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

    // Inserções
    lista = inserirInicio(lista, 10);
    lista = inserirInicio(lista, 20);
    lista = inserirFinal(lista, 30);
    lista = inserirFinal(lista, 40);

    printf("Lista:\n");
    imprimir(lista);

    // Busca
    int valorBusca = 20;
    struct No *resultado = buscar(lista, valorBusca);

    if (resultado != NULL)
        printf("Valor %d encontrado\n", valorBusca);
    else
        printf("Valor %d nao encontrado\n", valorBusca);

    // Remoção
    lista = remover(lista, 20);

    printf("Lista apos remover 20:\n");
    imprimir(lista);

    // Liberar memória
    liberar(lista);

    return 0;
}