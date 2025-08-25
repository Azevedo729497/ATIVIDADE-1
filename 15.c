#include <stdio.h>

int main()
{
    int nasc; //ano do nascimento
    int Idade;
    int s; //idade em semanas
        
    printf("Digite aqui seu ano de nascimento\n");
    scanf("%d", &nasc);

     Idade = 2025 - nasc; //calculo da idade
     s = Idade*52; //conversão de anos em semanas
    
    printf("vc tem %d anos\nSao %d semanas de vida.", Idade, s);

    return 0;
}