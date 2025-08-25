#include <stdio.h>
int main(void)
{
    int x, y, a, b, MP; //Notas(x, y), pesos(a, b), Media Ponderada(MP)
    printf("Digite a AV1\n");
    scanf("%d", &x);
    printf("Digite o peso da AV1\n");
    scanf("%d", &a);

    printf("Digite a AV2\n");
    scanf("%d", &y);
    printf("Digite o peso da AV2\n");
    scanf("%d", &b);

    MP = (x*a + y*b)/(a + b); //calculo da media ponderada
    
    printf("A media ponderada sera: %d\n", MP);

    return 0;
}