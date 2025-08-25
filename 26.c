#include <stdio.h>
#include <math.h>

int main()
{
    int a, b, c ,d, e, f; //coeficientes
    float x, y;
        
    printf("Digite , em sequencia, os coeficientes a, b, c, d, e e f:\n");
    scanf("%d %d %d %d %d %d", &a, &b, &c, &d, &f);

    x = (c*e - b*f)/(a*e - b*d); //calculo de x usando os coeficientes
    y = (a*f - c*d)/(a*e - b*d); //calculo de y usando os coeficientes

    printf("x = %f\ny = %f", x, y);

    return 0;
}