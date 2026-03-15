#include <stdio.h>

void dobrar(int *a)
{
    *a = *a * 2;
}

int main()
{

    int num;
    int *pnum;
    pnum = &num;
    printf("Informe um valor inteiro: ");
    scanf("%d", &num);
    printf("\nValor informado: %d", num);
    dobrar(pnum);

    printf("\nValor de num: %d", num);
    printf("\nValor de num por pnum: %d", *pnum);
    printf("\nEndereco de num: %p", &num);
    printf("\nEndereco de num por pnum: %p", pnum);
    printf("\nEndereco de pnum: %p", &pnum);
}