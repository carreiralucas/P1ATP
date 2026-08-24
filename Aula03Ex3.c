#include <stdio.h>
#include <stdlib.h>

int main () {

    int a, b, c;

    printf("Digite os 3 lados do triangulo:  ");
    scanf("%d %d %d", &a, &b, &c);

    if (a==b && a==c){
        printf("O triangulo e equilatero");
    }
    else if ((a==b && a!=c) || (a==c && a!=b) || (b==c && b!=a)){
        printf("O triangulo e isoceles");
        }
        else printf("O triangulo e escaleno");

    return(0);
}