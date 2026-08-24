#include <stdio.h>
#include <stdlib.h>

int main (){
    float n1, p1, n2, p2, media;
    printf("Digite a primeira nota:  ");
    scanf("%f", &n1);

    printf("Agora o peso 1:  ");
    scanf("%f", &p1);
    
    printf("Digite a segunda nota:  ");
    scanf("%f", &n2);

    printf("Agora o peso 2:  ");
    scanf("%f", &p2);

    media = ((n1 * p1) + (n2 * p2))/ (p1 + p2);

    printf("A media e: %.2f", media);

    return(0);

}