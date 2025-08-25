#include <stdio.h>

int main()
{
    int CF; //custo de fabrica(CF)
    float i, C; //Taxa do imposto(i), valor para o consumidor(C)
        
    printf("Digite o custo de fabrica do veiculo:\n");
    scanf("%d", &CF);

    i = 1.45*CF; //calculo dos impostos
    C = i*1.28; //acrescimo do distribuidor

    printf("O valor para o consumidor final sera de: %f", C);

    return 0;
}