#include <stdio.h>

int main()
{
    int A = 1, B = 2, C = 3, temp; //A, B e C são os valores a serem trocados, valor para guaradr o valor de A(temp)
        
    printf("Mudando os valores de A, B e C\n");
    temp = A; //guardando o valor de A
    A = B; //trocando A por B
    B = C; //trocando B por C
    C = temp; //trocando C por A
    
    printf("Valores trocados: %d %d %d", A, B, C);

    return 0;
}