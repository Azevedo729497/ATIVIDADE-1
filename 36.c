#include <stdio.h>

int main()
{
    int custo, IG, qtd, V; //Custo total do espetaculo(custo), Custo do ingresso(IG), Quantidade de ingressos(qtd), Quantidade de ingressos que precisam ser vendidos(V)
            
    printf("Digite o custo do espetaculo e em seguida o preco de cada ingresso:\n");
    scanf("%d %d", &custo, &IG);

    qtd = custo/IG; //calculo da quantidade de ingressos minimos para pagar o custo do espetaculo
    V = (custo*1.23)/IG; //calculo da quantidade de ingressos minimos para obter um lucro de 23%

    printf("Para atingir o custo do espetaculo, deve ser vendido ao menos %d ingresssos.\nPara que haja um lucro de 23 por cento, eh necessario vender %d ingressos.", qtd, V);

    return 0;
}