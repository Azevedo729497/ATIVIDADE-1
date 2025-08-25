#include <stdio.h>
int main(void)
{
    int x, y, Qct; //dividendo(x),divisor(y), Quociente(Qct)
    
    printf("Digite o primeiro numero\n");
    scanf("%d", &x);

    printf("Digite o segundo numero\n");
    scanf("%d", &y);

    Qct = x / y; //calculo do quociente
    
    printf("O quociente sera %d\n", Qct);

    return 0;
}