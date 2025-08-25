#include <stdio.h>

int main()
{
    int P1, P2, P3, S, val, troco; //P1, P2, e P3 são os valores dos produtos, Soma dos valores(S), Valor oferecido(val)
        
    printf("Informe primeiro o PRODUTO 1, depois o PRODUTO 2  e o PRODUTO 3. Por fim, informe o valor oferecido.\n");
    scanf("%d %d %d %d", &P1, &P2, &P3, &val);

    S = P1 + P2 + P3; //soma dos valores dos produtos
    troco = val - S; //calculo do troco
    
    printf("Recebera como troco o valor: %d.", troco);

    return 0;
}