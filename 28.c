#include <stdio.h>

int main()
{
    int n; //Valor da compra
    float p; //Valor das prestações
        
    printf("Digite o valor da compra\n");
    scanf("%d", &n);

    p = n/5; //calculo das prestações

    printf("O valor da prestacao sera: %f", p);

    return 0;
}