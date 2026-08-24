#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main ()
{
    int vet1[10], vet2[5], i;
    srand(time(NULL));

    for(i=0; i<10; i++)
    {
        vet1[i] = rand() % 100;
        printf("%d, ", vet1[i]);
    }
    printf("\n\n");
    for(i=0; i<5; i++)
    {
        vet2[i] = rand() % 10;
        printf("%d, ", vet2[i]);
    }
    printf("\n\n");
    for(i=0; i<10; i++)
    {
        printf("\nO numero %d e divisivel por:  ", vet1[i]);
        for(int j=0; j<5; j++)
        {
            if(vet1[i]%vet2[j] == 0){
                printf("%d, (posicao %d)  ", vet2[j], j+1);
            }
        }
    }

}
