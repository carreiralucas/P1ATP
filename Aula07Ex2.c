#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main ()
{
    int vet1[10], vet2[10], vet3[20], i, k;
    srand(time(NULL));
    for(i=0; i<10; i++)
    {
        vet1[i] = rand() % 10;
        printf("%d, ", vet1[i]);
    }
    printf("\n\n");
    for(i=0; i<10; i++)
    {
        vet2[i] = rand() % 10;
        printf("%d, ", vet2[i]);
    }
    printf("\n\n");
    k=0;
    for(i=0; i<10; i++)
    {
        vet3[k] = vet1[i];
        k++;
        vet3[k] = vet2[i];
        k++;
    }
    for(i=0; i<20; i++)
    {
        printf("%d, ", vet3[i]);
    }
}