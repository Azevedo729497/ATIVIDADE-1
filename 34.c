#include <stdio.h>

int main()
{
    int P, H; //Peso(P), Altura em centimetros(H)
    float IMC, h; //Indice de massa corporea(IMC), Altura em metros(h)
        
    printf("Informe seu peso em kg e em seguida sua altura em cm.\n");
    scanf("%d %d", &P, &H);
    h = (H*H)/10000; //calculo da altura em metros
    IMC = P/h; //calculo do IMC

    printf("Seu indice de massa corporea eh: %f", IMC);

    return 0;
}