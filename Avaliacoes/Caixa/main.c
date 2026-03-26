#include <stdio.h>
#include <stdlib.h>
#include "Caixa.h"

int main() {
    float  comprimento,area, volume;
    Caixa* c;
    c = criar(2.0, 3.0, 4.0);
    comprimento = caixa_comprimento(c);
    printf("Comprimento da caixa: %2.f\n", comprimento);
    area = caixa_area(c);
    printf("Área da caixa: %2.f\n", area);
    volume = caixa_volume(c);
    printf("Volume da caixa: %2.f\n", volume);
    destruir(c);
    return 0;   
}