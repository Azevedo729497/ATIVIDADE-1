#include <stdio.h>
#include <math.h>

int main()
{
    int n; //quantidade de meses
    float i, P, VA, Pot; //taxa mensal(i), Valor mensal(P), Valor acumulado(VA), Potencia(Pot)
        
    printf("Digite primeiro o valor mensal aplicado, depois o valor da taxa e por fim os meses:\n");
    scanf("%f %f %d", &P, &i, &n);

    Pot = pow(1 + i, n); //calculo da potencia
    VA = (P*Pot - 1)/i; //calculo do valor acumulado

    printf("O valor acumulado sera: %f", VA);

    return 0;
}