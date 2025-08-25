#include <stdio.h>

int main()
{
    int L, C, P, Valor, Vol; //Largura(L), Comprimento(C), Profundidade(P), Valor a ser pago(Valor), Volume(Vol)
        
    printf("Informe primeiro o comprimento, depois a largura e por fim a profundidade da piscina.\n");
    scanf("%d %d %d", &C, &L, &P);

    Vol = C*L*P; //calculo do volume da piscina
    Valor = Vol*45; //calculo do valor a ser cobrado de acordo com o volume da piscina
    
    printf("A piscina tem volume de %d m3 e, portanto, custara: %d.", Vol, Valor);

    return 0;
}