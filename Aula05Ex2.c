#include <stdio.h>
#include <stdlib.h>

int main (){

    float c=1.1, f=1.5;
    int anos = 0;

    while (c<=f){
        c = c+0.03;
        f = f+0.02;
        anos++;
    }
    printf("%d anos", anos);

}