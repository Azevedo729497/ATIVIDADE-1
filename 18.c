#include <stdio.h>

int main()
{
    int comp; //comprimento
    int larg; //largura
    int A; //area
        
    printf("Digite o comprimento do lote em metros:\n");
    scanf("%d", &comp);
    printf("Digite a largura em metros:\n");
    scanf("%d", &larg);

     A = comp*larg; //calculo da area do lote
     
    printf("O lote tem %d m2", A);

    return 0;
}