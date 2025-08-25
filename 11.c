#include <stdio.h>

int main()
{
    float sal; //salario
    float IR; //Imposto em cima do salario
    
    printf("Digite aqui seu salario\n");
    scanf("%f", &sal);

     IR = 0.05*sal; //calculo do imposto a ser pago
    
    printf("Vc pagara de imposto %f do seu salario", IR);

    return 0;
}