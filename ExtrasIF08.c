#include <stdio.h>
#include <stdlib.h>
#include <math.h>

int main (){

    float a, b, c, d, x, x1, x2;
    printf("a =  ");
    scanf("%f", &a);
    printf("\nb =  ");
    scanf("%f", &b);
    printf("\nc =  ");
    scanf("%f", &c);

    d = (b*b) - 4*a*c;
    x = (-b)/(a*2);
    x1 = ((-b) + sqrt(d))/(2*a);
    x2 = ((-b) - sqrt(d))/(2*a);

    if(d<0){
        printf("Nao existe raiz real");
    }
    else if(d==0){
        printf("%.2f", x);
    }
        else 
        printf("x1 = %.2f, x2 = %.2f", x1, x2);

}