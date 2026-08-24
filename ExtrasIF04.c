#include <stdio.h>
#include <stdlib.h>

int main () {

    float sm, lim, pled, plcd, nled, nlcd, sb, sl, comled, comlcd, ultr;
    printf("Digite o valor do salário minimo atual:  ");
    scanf("%f", &sm);
    printf("Digite o limite de isencao do IRFP:  ");
    scanf("%f", &lim);
    printf("Digite o preco da TV LED e quantas delas foram vendidas:  ");
    scanf("%f %f", &pled, &nled);
    printf("Digite o preco da TV LCD e quantas delas foram vendidas:  ");
    scanf("%f %f", &plcd, &nlcd);

    if(nled>=10){
        comled = (pled*0.14)*nled;
    }
    else{
        comled = (pled*0.13)*nled;
    }

    if(nlcd>=20){
        comlcd = (plcd*0.13)*nlcd;
    }
    else
        comlcd = (plcd*0.12)*nlcd;
    
    sb = sm + comled + comlcd;
    printf("O salario bruto e: %.2f", sb);

    sl = sb*0.92;

    if(sl>lim){
        ultr = sl - lim;
        sl = sl - (ultr*0.15);
    }

    printf("O salario liquido foi de: %.2f", sl);


}