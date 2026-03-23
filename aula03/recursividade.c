#include <stdio.h>

int fatorial(int n)
{
    if (n == 0)
    {
        return 1;
    }
    return n * fatorial(n - 1);
}

int somaVetor(int v[], int n)
{
    if (n == 0)
        return 0;
    return v[n - 1] + somaVetor(v, n - 1);
}

int fibonacci(int elemento)
{
    if (elemento == 0)
        return 0;
    else if (elemento == 1)
        return 1;
    else
        return fibonacci(elemento - 1) + fibonacci(elemento - 2);
}

int main()
{
    /*Fatorial:
    printf("%d", fatorial(5));

    //Soma de vetor:
    int vetor = {7, 4, 8, 3, 9};
    int tamanho = 5;
    printf("Soma: %d", somaVetor(vetor, tamanho));
    */
    int fib;
    printf("Qual elemento de Fibonacci vc quer exibir? ");
    scanf("%d", &fib);
    printf("%d", fibonacci(fib));

    return 0;
}