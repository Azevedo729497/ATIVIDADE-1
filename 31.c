#include <stdio.h>

int main()
{
    int Sali; //salario inicial
    float Salf; //salario final
        
    printf("Digite o salario inicial:\n");
    scanf("%d", &Sali);

    Salf = 1.37*Sali; //calculo do salario com aumento
    
    printf("O salario com aumento sera de: %f", Salf);

    return 0;
}