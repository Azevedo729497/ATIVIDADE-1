#include <stdio.h>

int main()
{
    float sal; //salario
    float Nsal; //salario com aumento de 25% 
    
    printf("Digite aqui seu salario\n");
    scanf("%f", &sal);

     Nsal = 1.25*sal; //calculo do novo salario com 25% de acrescimo
    
    printf("Seu novo salario sera: %f", Nsal);

    return 0;
}