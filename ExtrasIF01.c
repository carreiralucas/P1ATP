#include <stdio.h>
#include <stdlib.h>

int main () {

    int resp;

    printf("Escolha um animal entre:\n leão \ncavalo \nhomem \nmacaco \nmorcego \nbaleia \navestruz \npinguim \npato \náguia \ntartaruga \ncrocodilo \ncobra");
    printf("O animal e um mamifero(1) uma ave (2) ou um reptil (3)? ");
    scanf("%d", &resp);
    switch(resp)
    {
        case 1: 
            {
                printf("O animal e quadrupede(1), bipede (2), voador (3) ou aquatico (4)?  ");
                scanf("%d", &resp);
                switch (resp)
                {
                    case 1: 
                    {
                        printf("O animal e carnivoro(1) ou herbivoro(2)?  ");
                        scanf("%d", &resp);
                        if (resp == 1){
                            printf("O animal e o leao");
                        }
                        else printf("O animal e o cavalo");
                        break;
                    }
                    case 2: 
                    {
                        printf("O animal e onivoro(1) ou frutifero(2)? ");
                        scanf("%d", &resp);
                        if (resp == 1){
                            printf("O animal e o homem");
                        }
                        else printf("O animal e o macaco");
                        break;
                    }
                    case 3:
                    {
                        printf("O animal o morcego");
                        break;
                    }
                    case 4:
                    {
                        printf("O animal e a baleia");
                        break;
                    }
                }
                break;
            }
        case 2:
        {
            printf("O animal e nao-voador(1), nadador(2) ou de rapina(3)? ");
            scanf("%d", &resp);
            switch(resp)
            {
                case 1:
                {
                    printf("O animal e tropocal(1) ou polar(2)? ");
                    scanf("%d", &resp);
                    if (resp==1){
                        printf("O animal e o avestruz");
                    }
                    else printf("O animal e o pinguim");
                    break;
                }
                case 2:
                {
                    printf("O animal e o pato");
                    break;
                }
                case 3:
                {
                    printf("O animal e a aguia");
                    break;
                }
            }
            break;
        }
        case 3:
        {
            printf("O animal tem casco(1), e carnivoro(2) ou nao tem patas(3)? ");
            scanf("%d", &resp);
            switch(resp)
            {
                case 1: 
                {
                    printf("O animal e a tartaruga");
                    break;
                }
                case 2:
                {
                    printf("O animal e o crocodilo");
                    break;
                }
                case 3:
                {
                    printf("O animal e a cobra");
                    break;
                }
            }
            break;
        }
        break;
    }

    return(0);

}