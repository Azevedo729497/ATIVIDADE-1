#include <stdio.h>

int main()
{
    int vl1, vl2, resto1, resto2, soma; //valores (vl1 e vl2)
    float M; //Media dos valores(M)
        
    printf("Digite aqui o valor1:\n");
    scanf("%d", &vl1);
    printf("Digite aqui o valor2:\n");
    scanf("%d", &vl2);
        soma = vl1 + vl2; //soma dos valores 
        M = (vl1 + vl2)/2; //media dos valores
        resto1 = soma%vl1; //resto da divisao do somatorio pelo valor 1
        resto2 = soma%vl2; //resto da divisao do somatorio pelo valor 2
    
    printf("Soma: %d\nMedia: %f\nResto do valor 1: %d\nResto do valor 2: %d", soma, M, resto1, resto2);

    return 0;
}