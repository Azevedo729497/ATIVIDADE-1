#include <stdio.h>

int main(void)
{
    int t, a, q, c, tz, B, b, r, ra, D, d; //valores das medidas das figuras a serem inseridas pelo usuario
    float T, Q, C, TZ, R, L; //Areas das figuras
    
    printf("Informe a base e a altura do triangulo\n");
    scanf("%d %d", &t, &a);
    printf("Informe a medida do lado do quadrado\n");
    scanf("%d", &q);
    printf("Informe o raio do círculo\n");
    scanf("%d", &c);
    printf("Informe a base maior, a base menor e a altura do trapezio\n");
    scanf("%d %d %d", &B, &b, &tz);
    printf("Informe o valor da base e da altura do retangulo\n");
    scanf("%d %d", &r, &ra);
    printf("Informe a medida da diagonal maior e depois da diagonal menor do losango\n");
    scanf("%d %d", &D, &d);

    T = (t*a)/2; //calculo da area do triangulo
    Q = q*q; //calculo da area do quadrado
    C = c*c*3.14; //calculo da area do circulo
    TZ = (B + b)*tz/2; //calculo da area do trapezio
    R = r*ra; //calculo da area do retangulo
    L = (D*d)/2; //calculo da area do losango

    printf("Area do triangulo: %d\nArea do quadrado: %d\nArea do circulo: %d\nArea do trapezio: %d\nArea do retangulo: %d\nArea do losango: %d", T, Q, C, TZ, R, L);

    return 0;
}