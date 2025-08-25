#include <stdio.h>
int main(void)
{
    int x, y, z, MD; //Notas(x, y, z), Media das notas(MD)
    
    printf("Digite a AV1\n");
    scanf("%d", &x);

    printf("Digite a AV2\n");
    scanf("%d", &y);

     printf("Digite a AV3\n");
    scanf("%d", &z);

    MD = (x + y + z)/3; //calculo da media
    
    printf("A média sera: %d\n", MD);

    return 0;
}