#include <stdio.h>
#include <stdlib.h>

int main () {

    int s1, s2;

    printf("Digite o valor do salario inicial:  ");
    scanf("%d", &s1);

    s2 = s1*1.25;

    printf("O novo salario e: %d", s2);
}