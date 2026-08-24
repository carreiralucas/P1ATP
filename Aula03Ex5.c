#include <stdio.h>
#include <stdlib.h>

int main () {

    int x;
    
    printf("Digite um numero e descubra se ele e par ou impar:  ");
    scanf("%d", &x);

    if (x%2 == 0){
        printf("O numero e par");
    }
    else 
    printf("O numero e impar");


    return(0);
}
