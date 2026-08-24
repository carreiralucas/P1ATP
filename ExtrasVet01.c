#include <stdio.h>
#include <stdlib.h>

int main ()
{
    int gab[8], resp[8], i, nota=0, aprovados=0;
    for(i=0; i<8; i++)
    {
        printf("\nDigite o gabarito do ex %d:  ", i+1);
        scanf("%d", &gab[i]);
    }
    for(i=1; i<=10; i++)
    {
        nota=0;
        printf("\nAluno %d", i);
        for(int j = 0; j<8; j++)
        {
            printf("\nDigite a resposta %d:  ", j+1);
            scanf("%d", &resp[j]);
            if(resp[j] == gab[j])
            {
                nota++;
            }
        }
        printf("\nA nota do aluno %d foi %d\n", i, nota);
        if (nota>=6)
        {
            aprovados++;
        }

    }

    printf("\n A porcentagem de aprovados foi %.2f", ((float)aprovados/10)*100 );
    
}