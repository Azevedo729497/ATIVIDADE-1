#include <stdio.h>

int main()
{
    float d; //diagonal do quadrado
    float a; //area do quadrado
    
    printf("Digite a diagonal do quadrado\n");
    scanf("%f", &d);

    a = (d*d)/2; //calculo da area do quadrado usando o valor da diagonal
    
    printf("Aarea do quadrado sera:%f", a);

    return 0;
}