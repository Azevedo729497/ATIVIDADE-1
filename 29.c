#include <stdio.h>

int main()
{
    int C; //Preço de custo
    float V, i; //Valor de venda(V), Acréscimo em porcentagem(i)
        
    printf("Digite primeiro o preco de custo e em seguida o acrescimo em porcentagem:\n");
    scanf("%d %f", &C, &i);

    V = C*(1 + i); //calculo do valor final

    printf("O valor de venda sera: %f", V);

    return 0;
}