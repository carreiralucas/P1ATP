//Faça um programa que lê números inteiros até que o usuário entre com -1. Armazene os números pares em
//um vetor e os ímpares em outro. Ao final, imprima os pares e os ímpares. Considere vetores de tamanh
//10. Observe que se o vetor já estiver cheio deve-se informar ao usuário que não é possível mais cadastrar
//valores no respectivo vetor. Observe também que um dado vetor pode ser ou não preenchido por completo,
//pois não se sabe quantos números o usuário irá digitar (pode ser nenhum, 1, 2, ..., 10, ou mais que 10).
//Deve-se, portanto, comtemplar essas diversas situações.

#include <stdio.h>
#include <stdlib.h>

int main ()
{
    int num, i=0, k=0, vetp[10], veti[10];
    do{
        
        printf("Digite um numero (-1 caso queira parar):  ");
        scanf("%d", &num);
        if (num%2 == 0)
        {
            vetp[i] = num;
            i++;
        }
        else
        {
            veti[k] = num;
            k++;
        }
        
    } while(num != -1);
    for(i=0; i<10; i++)
        {
            printf("%d, ", vetp[i]);
        }
    for(k=0; k<10; k++)
    {
        printf("\n%d", veti[k]);
    }
}