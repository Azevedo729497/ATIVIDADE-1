#include <stdio.h>
int main(void)
{
    int x, y, soma; //Numeros inteiros(x, y), resultado da soma dos inteiros(soma)
    
    printf("Digite o primeiro inteiro\n");
    scanf("%d", &x);

    printf("Digite o segundo inteiro\n");
    scanf("%d", y);

    soma = x + y; //calculo da soma de dois inteiros

    printf("A soma sera %d\n", soma);

    return 0;
}
