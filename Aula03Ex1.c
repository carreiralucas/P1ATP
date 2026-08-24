#include <stdio.h>
#include <stdlib.h>

int main () {

    int a;

    printf("Digite um ano e descubra se ele e bissexto.");
    scanf("%d", &a);

    if( a%400 == 0){
        printf("O ano e bissexto");
    }
    else if(a%4 == 0 && a%100 != 0){
            printf("O ano e bissexto");
        }
        else 
        printf("O ano nao e bissexto");

    return(0);

    
}