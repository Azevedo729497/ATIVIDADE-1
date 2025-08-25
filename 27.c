#include <stdio.h>

int main()
{
    int C; //temperatura em graus Celsius
    float F; //temperatura em Fahreinheit
        
    printf("Digite a temperatura em graus celsius: \n");
    scanf("%d", &C);

    F = (9*C + 160)/5; //conversão de celsius para fahreinheit

    printf("A temperatura em Fahrenheit sera de: %f", F);

    return 0;
}