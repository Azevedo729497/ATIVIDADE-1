#include <stdio.h>
#include <math.h>

int main()
{
    int d, vk; //distancia em km(d), velocidade em km/h(vk)
    float t, vm; //tempo em horas(t), velocidade em m/s(vm)
        
    printf("Digite a distancia em km e a velocidade em km/h:\n");
    scanf("%d %d", &d, &vk);

    t = d/vk; //calculo do tempo gasto no percurso
    vm = vk/3.6; //conversão de km/h para m/s

    printf("O tempo gasto nesse percurso foi de %fh e a velocidade em m/s foi de: %f", t, vm);

    return 0;
}