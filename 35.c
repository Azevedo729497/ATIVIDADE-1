#include <stdio.h>

int main()
{
    int VD, NA; //Valor da diaria(VD), Numero de apartamentos(NA)
    float CD, DP, OC, D; //Lucro total de um fim de semana com 100% de lotação(CD), Diaria com desconto(DP), Lucro com 70% de lotação(OC), Dinheiro deixado de ser quando por conta do desconto(D) 
        
    printf("Informe o valor da diaria e em seguida o numero de apartamentos.\n");
    scanf("%d %d", &VD, &NA);

    DP = 0.75*VD; //Calculo da diaria com desconto
    CD = 2*DP*NA; //Calculo do lucro com 100% da lotação
    OC = 2*DP*NA*0.7; //Calculo do lucro com 70% da lotação
    D = (VD - DP)*NA; //Calculo do valor que nao foi ganho por conta do desconto

    printf("Diaria com desconto: %f\nArrecadado pelo final de semana com desconto: %f\nValor arrecadado pelo fim de sewmana com 70 por cento de ocupacao: %f\nValor NAO arrecadado pelo  desconto: %f", DP,CD, OC, D);

    return 0;
}