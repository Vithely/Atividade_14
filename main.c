#include <stdio.h>
#include <stdlib.h>

int main()
{
    char nomes[5][50];
    int idades[5];
    int i;
    int maior, menor;
    int soma = 0;
    int maior18 = 0;
    int adolescentes = 0;

    for(i = 0; i <5; i++)
    {

        printf("Nome %d:",i+1);
        scanf("%s",nomes[i]);

        printf("Idade:");
        scanf("%d",&idades[i]);
    }
    maior = 0;
    menor = 0;

    for(i = 0; i <5; i++)
    {

        soma += idades[i];

        if (idades[i] > idades[maior])
        {
            maior = i;
        }
        if (idades[i] < idades[menor])
        {
            menor = i;
        }
        if (idades[i] >= 18)
        {
            maior18++;
        }
        if (idades[i] >= 13 && idades[i] <= 17)
        {
            adolescentes++;
        }
    }
    printf("\n---QUANTIDADES DE PESSOAS CADASTRADAS---\n");



    for(i = 0; i <5; i++)
    {
        printf("%s - %d anos - ", nomes[i], idades[i]);

        if(idades[i] <13)
        {
            printf("Crianca");
        }
        else if(idades[i] <=17)
        {
            printf("Adolescente");
        }
        else
        {
            printf("Adulto");
        }

        printf("\n");
    }

    printf("Pessoa mais velha: %s\n",nomes[maior]);
    printf("Pessoa mais nova: %s\n",nomes[menor]);
    printf("Media das idades: %2.f\n",(float)soma / 5);
    printf("Maior de idade: %d\n",maior18);
    printf("Adolescentes(13 a 17): %d\n",adolescentes);
    return 0;
}


