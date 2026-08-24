#include <stdio.h>
#include <stdlib.h>

int main () {

    int mes, ano;

    printf("Digite o mes e descubra quantos dias tem:  ");
    scanf("%d", &mes);

    if (mes == 2){
        printf("Digite o ano :  "); 
        scanf("%d", &ano);
        if( ano%400 == 0 || (ano%4 == 0 && ano%100 != 0)){
            printf("O mes tem 29 dias");
        }
        else 
        printf("O mes tem 28 dias");
    }
    else if((mes==1) || (mes==3) || (mes==5) || (mes==7) || (mes== 8) || (mes==10) || (mes==12)){
        printf("O mes tem 31 dias");
    }
        else 
        printf("O mes tem 30 dias");

    return(0);
}