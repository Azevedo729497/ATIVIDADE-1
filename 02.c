#include <stdio.h>
int main(void)
{
    int x, y, sub; //Numeros inteiros(x, y), resultado da diferença entre os inteiros(sub)
    
    printf("Digite o primeiro numero\n");
    scanf("%d", &x);

    printf("Digite o segundo numero\n");
    scanf("%d", &y);

    sub = x - y; //calculo da diferença
    
    printf("A diferenca sera %d\n", sub);

    return 0;
}