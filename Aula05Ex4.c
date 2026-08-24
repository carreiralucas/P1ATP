#include <stdio.h>
#include <stdlib.h>

int main (){

    int n, qnt_divisores;

    printf("Digite o numero:  ");
    scanf("%d", &n);

    for(int i=1; i<=n; i++){

        qnt_divisores = 0;
        for(int j=1; j<=i; j++){
            if(i%j == 0)
                qnt_divisores++;
        }
        if ((qnt_divisores == 2) || (qnt_divisores == 1 && i == 1))
                printf("%d, ", i);
        
    }
    return(0);
}