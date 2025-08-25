#include <stdio.h>

int main()
{
    int peso;
    int Npeso; //novo peso
    int pesog; //peso em gramas
    
    printf("Digite aqui seu peso em kg\n");
    scanf("%d", &peso);

      pesog = 1000*peso; //conversao do peso em kg para g

      Npeso = 1.05*pesog; //calculo do peso com ganho de 5%
    
    printf("Seu peso em gramas eh: %d\nSeu novo peso: %d", pesog, Npeso);

    return 0;
}