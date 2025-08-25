#include <stdio.h>
int main()
{
    int qtd1, qtd2, qtd3, vl1, vl2, vl3, total; //Quantidades dos produtos(qtd1, qtd2 e qtd3), valor de cada produto(vl1, vl2 e vl3), valor final(total)
        
    printf("Qtd do produto 1:\n");
    scanf("%d", &qtd1);
    printf("Valor do produto 1:\n");
    scanf("%d", &vl1);
    printf("Qtd do produto 2:\n");
    scanf("%d", &qtd2);
    printf("Valor do produto 2:\n");
    scanf("%d", &vl2);
    printf("Qtd do produto 3:\n");
    scanf("%d", &qtd3);
    printf("Valor do produto 3:\n");
    scanf("%d", &vl3);

     total = qtd1*vl1 + qtd2*vl2 + qtd3*vl3; //calculo do valor total
    
    printf("O valor total sera de: %d", total);

    return 0;
}