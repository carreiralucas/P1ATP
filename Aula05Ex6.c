#include <stdio.h>  
#include <stdlib.h>

int main ()
{
    int n, x=0;

    printf("Digite um numero inteiro positivo:  ");
    scanf("%d", &n);

    for(int i= 1; i<n; i++)
    {
        if(n%i==0){
            x = x+i;
        }
    }
    if(x==n){
        printf("O numero e perfeito");
    }
    else
        printf("O numero nao e perfeito");
}