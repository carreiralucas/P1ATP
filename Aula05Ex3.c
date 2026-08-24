#include <stdio.h>
#include <stdlib.h>

int main (){

    int idade, soma =0;

    for(int i=0; i<=4; i++){
        printf("Idade: ");
        scanf("%d", &idade);
        if (idade >= 18){
            soma++;
        }

    }
    printf("A quantidade de pessoas maiores de idade e: %d", soma);
}