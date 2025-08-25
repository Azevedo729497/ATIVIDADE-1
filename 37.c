#include <stdio.h>

int main()
{
    int T, VM, D; //Tempo de percurso(T), Velocidade Media(VM), Distancia(D)
    float QC; //Quantidade de Combustivel(QC)
        
    printf("Informe o tempo gasto, em horas, e em seguida a velocidade desenvolvida no percurso em km/h.\n");
    scanf("%d %d", &T, &VM);

    D = T*VM; //Calculo da distancia percorrida dados o tempo e a velocidade
    QC = D/12; //Calculo da quantidade de combustivel dado a distancia

    printf("Para percorrer essa distancia eh necessario %f litros de combustivel",QC);

    return 0;
}