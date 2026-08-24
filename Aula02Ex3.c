#include <stdio.h>
#include <stdlib.h>

int main() {

    float degrau;
    int altura, qnt_degraus;

    printf("Digite a altura de cada degrau em metros:  ");
    scanf("%f", &degrau);

    printf("Digite a altura que deseja alcancar em metros:  ");
    scanf("%d", &altura);

    qnt_degraus = altura / degrau;

    printf("Voce deve subir %d degraus para chegar a essa altura.", qnt_degraus);

    return(0);

}