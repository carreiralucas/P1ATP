#include <stdio.h>
#include <stdlib.h>

int main () {

    float peso, altura, imc;

    printf("Digite seu peso:  ");
    scanf("%f", &peso);

    printf("Digite sua altura:  ");
    scanf("%f", &altura);

    imc = peso/(altura*altura);

    if(imc<18.5){
        printf("Voce esta abaixo do peso ideal");
    }
    else if(imc>=18.5 && imc<=24.9){
        printf("Parabens, voce ta no peso normal");
    }
        else if (imc>=25 && imc<=29.9){
            printf("Voce esta no sobre peso");
        }
            else if (imc>=30 && imc<=34.9){
                printf("Obesidade grau 1");
            }
                else if (imc>=35 && imc<=35){
                    printf("Obesidade grau 2");
                }
                    else 
                        printf("Obesidade grau 3");
        
    return(0);

}