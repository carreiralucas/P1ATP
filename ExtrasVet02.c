#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main ()
{
    int vet[10], i, n;
    srand(time(NULL));
    for(i=0; i<10; i++)
    {
        vet[i] = rand() % 20;
        printf("%d, ", vet[i]);
    }

    printf("\nDigite um numero e veja se ele esta no vetor:  ");
    scanf("%d", &n);
    for(i=0; i<10; i++)
    {
        if(n==vet[i])
        {
            printf("\nO numero %d esta no vetor na posicao %d", n, i+1);
        }
    }

}