#include <stdio.h>
#include <math.h>

int main()
{
    double b; //um numero inteiro qualquer
    double e = 2; //expoente
    double pot, raiz; //potencia(pot), raiz quadrada(raiz)

    printf("Digite a base\n");
    scanf("%lf", &b);

    pot = pow(b, e); //calculo de potencia
    raiz = pow(b, 1/e); //calculo da raiz quadrada
    
    printf("Potencia: %.2f\n Raiz: %.2f", pot, raiz);

    return 0;
}