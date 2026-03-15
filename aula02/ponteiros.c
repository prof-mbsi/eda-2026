#include <stdio.h>

int main()
{

    int x = 10;
    int *p;
    p = &x;

    printf("%d", x);
    printf("\n%p", &x);
    printf("\n%p", p);
    printf("\n%d", *p);

    *p = 11;
    printf("\n%d", x);

    float pi = 3.1415;
    printf("\n\nValor de pi: %f", pi);
    float *ponpi;
    ponpi = &pi;
    printf("\nConte�do de ponpi: %f", *ponpi);
    printf("\n%p, %p, %p", &pi, ponpi, &ponpi);

    return 0;
}