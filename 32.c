#include <stdio.h>

int main()
{
    int Ano, Idade, f; //Ano de nascimento(Ano), Idade em 2028(f)
        
    printf("Digite o de nascimento:\n");
    scanf("%d", &Ano);

    Idade = 2025 - Ano; //calculo da idade 
    f = 2028 - Ano; //calculo da idade em 2028

    printf("Vc tem hj %d anos e em 2028 vc tera %d anos", Idade, f);

    return 0;
}