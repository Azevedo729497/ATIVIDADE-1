#include <stdio.h>

int main()
{
    int Prod; //valor do produto
    float Desc; //desconto
        
    printf("Digite o valor do produto:\n");
    scanf("%d", &Prod);

    Desc = Prod*0.91; //calculo do desconto
  
    printf("O valor com desconto sera: %f", Desc);

    return 0;
}