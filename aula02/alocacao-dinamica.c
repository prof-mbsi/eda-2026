#include <stdio.h>
#include <stdlib.h>

int main()
{
    int n, i;
    printf("Quantos numeros vc deseja armazenar? ");
    scanf("%d", &n);

    int *vetor = malloc(n * sizeof(int));

    for (i = 0; i < n; i++)
    {
        printf("\n[%d]: ", i + 1);
        scanf("%d", &vetor[i]);
    }

    for (i = 0; i < n; i++)
    {
        printf("%d, ", vetor[i]);
    }

    /*free();*/
}