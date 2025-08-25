#include <stdio.h>
#include <math.h>

int main()
{
    double b; //base da potencia
    double e; //expoente da potencia
    double pot; //potencia

    printf("Digite a base\n");
    scanf("%lf", &b);

    printf("Digite o expoente\n");
    scanf("%lf", &e);

    pot = pow(b, e); //calculo da potencia
    
    printf("A potencia sera %.2f\n", pot);

    return 0;
}