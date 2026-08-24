#include <stdio.h>
#include <stdlib.h>

int main (){

    int x, n;
    float res=1;
    printf("Digite x e sua potencia:  ");
    scanf("%d %d", &x, &n);

    if(n==0){
        printf("1");
    }
    else if(n>0){
        for(int i = 1; i<=n; i++){
            res = res*x;
     }

        printf("O resultado e: %f", res);
    }
        else if (n<0){
            for (int i =1; i<= -n; i++){
                res = res*x;
            }
            res = 1/res;
            printf("O resultade e: %.3  f", res);
        }
}