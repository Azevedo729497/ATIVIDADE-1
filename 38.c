#include <stdio.h>

int main()
{
    int A, B, TE, D; //candidato A, candidato B, Total de Eleitores(TE), Votos nulos(D)
    float PA, PB, DP; //Porcentagem A(PA), Porcentagem B(PB), Porcentagem dos votos nulos(DP)
        
    printf("Informe a qtd total de eleitores e em seguida a qtd de votos no canditato A e depois no candidato B.\n");
    scanf("%d %d %d", &TE, &A, &B);

    PA = (A*100)/TE; //calculo da porcentagem dos votos no candidato A
    PB = (B*100)/TE; //calculo da porcentagem dos votos no candidato B
    D = TE - (A + B); //Qtd dos votos nulos
    DP = (D*100)/TE; //Calculo da porcentagem dos votos nulos

    printf("O candidato A recebeu %f o/o de votos\nO B recebeu %f o/o dos votos\nQtd de votos nulos: %fo/o", PA, PB, DP);

    return 0;
}