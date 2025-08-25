#include <stdio.h>

int main()
{
    float sal; //salario(sal)
    float klw; //quilowatt em reais(klm)
    float qtd; //Quantidade de quilowatts usados(qtd)
    float pag; //valor a ser pago segundo a quantidade de quilowatts utilizados(pag)
    float novo; //valor a ser pago com desconto de 15%
    
    printf("Digite aqui seu salario\n");
    scanf("%f", &sal);
    printf("Digite aqui a qtd de kilowatt\n");
    scanf("%f", &qtd);

     klw = sal/5; //calculo do valor em reais de cada quilowatt
     pag = qtd*klw; //valor em reais a ser pago pela quantidade de quilowatts usados
     novo = 0.85*pag; //calculo do novo valor com 15% de desconto

    
    printf("Valor do kilowatt em reais: %f\n O valor a ser pago em reais: %f\n O valor com desconto sera de: %f", klw, pag, novo);

    return 0;
}