#include <stdlib.h>
#include <stdio.h>

int main ()
{
    int valor[10], qntd[10], total[10], valor_geral=0;

    for(int i = 0; i<= 9; i++)
    {
        printf("Digite o valor unitario %d:  ", i+1);
        scanf("%d", &valor[i]);
    }
    for(int j = 0; j<=9; j++)
    {
        printf("Digite a quantidade vendida do objeto %d:  ", j+1);
        scanf("%d", &qntd[j]);
    }
    for(int k=0; k<=9; k++)
    {
        total[k] = valor[k]*qntd[k];
    }
    for(int x=0; x<=9; x++)
    {
        printf("\nObjeto %d: \nqntd vendida = %d \nvalor unitario = %d \nvalor total = %d", x+1, qntd[x], valor[x], total[x]);
    }
    for(int y=0; y<=9; y++)
    {
        valor_geral += total[y];
    }
    printf("\nO valor geral foi de: %d", valor_geral);
    
}