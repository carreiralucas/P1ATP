#include <stdio.h>
#include <stdlib.h>

int main ()
{
    int idade, qnt_intrevistadas = 0, qnt_s=0, qnt_n=0, m_sim=0, h_nao=0;
    char sexo, resp, recom;

    do{
        printf("Digite o sexo [m ou f]:  ");
        scanf(" %c", &sexo);
        if ((sexo == 'm') || (sexo == 'f')){
            printf("Digite a idade:  ");
            scanf("%d", &idade);
            if(idade>= 18 && idade<=70){
                printf("Qual e a sua resposta [s/n/i]?  ");
                scanf(" %c", &resp);
                if((resp == 's') || (resp == 'n') || (resp == 'i')){
                    if(resp == 's'){
                        qnt_s++;
                        if(sexo == 'f'){
                            m_sim++;
                        }
                    }
                    else if(resp == 'n'){
                        qnt_n++;
                        if (sexo == 'm'){
                            h_nao++;
                        }
                    }               
                 }
                else{
                    printf("Resposta invalida");
                    break;
                }
            }
            else{
                (printf("Idade invalida"));
                break;
            }
        }
        else{
             printf("Sexo invalido");
             break;
        }

        qnt_intrevistadas++;
        printf("Deseja adicionar uma nova pessoa? (s/n)  ");
        scanf(" %c", &recom);
    } while(recom == 's');

    printf("\n%d pessoas foram intrevistadas", qnt_intrevistadas);
    printf("\n%d pessoas disseram sim", qnt_s);
    printf("\n%d pessoas disseram nao", qnt_n);
    printf("\nO percentual de pessoas que disseram nao: %.2f", ((float)qnt_n/ qnt_intrevistadas)*100);
    printf("\n%d mulheres disseram sim", m_sim);
    printf("\n%d homens disseram nao", h_nao);

    return(0);
    
    
}