#include <stdio.h>

int main()
{
    int x, qtd, A, a; //Altura do degrau em centimetros(x), Quantidade de degaus(qtd), Altura total em metros(A), Altura em centimetros(a)
        
    printf("Informe a altura de cada degrau em centimetros da escada e em seguida a altura total em metros\n");
    scanf("%d %d", &x, &A);

    a = A*100; //Conversão da altura de metros para centimetros
    qtd = a/x; //Calculo da quantidade de degraus

    printf("Serao ao menos %d degraus superados para atingir a altura de %d metros", qtd, A);

    return 0;
}