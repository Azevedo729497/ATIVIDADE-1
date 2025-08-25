#include <stdio.h>

int main()
{
    float S; //salario
    float SM = (1518); //valor do salario minimo em 2025
    float resul; //quantidade de salarios minimos 

    printf("Digite seu salario\n");
    scanf("%f", &S);

    resul = S/SM; //calculo da quantidade de salarios minimos que o cliente recebe
    
    printf("Voce recebe %f salarios minimos", resul);

    return 0;
}