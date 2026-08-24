#include <stdio.h>
#include <stdlib.h>

int main () 
{
    float deposito, taxa, rendimento, total;

    printf("Digite o valor do deposito:  ");
    scanf("%f", &deposito);

    printf("Digite a taxa de juros:  ");
    scanf("%f", &taxa);

    total = deposito * taxa;
    rendimento = total - deposito;

    printf("O rendimento foi de: %.2f reais", rendimento);
    printf("\n O total e de: %.2f reais", total);

    return(0);
}