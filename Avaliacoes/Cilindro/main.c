#include <stdio.h>
#include <stdlib.h>
#include "Cilindro.h" 
int main() {



    Cilindro* c = criar(5.0, 10.0);

     if (c == NULL) {
        printf("Cilindro inválido. Raio e altura devem ser positivos.\n");
        return 1;
    }

    exibir(c);
    printf("Area da base: %2.f\n", cilindro_areaBase(c));
    printf("Area lateral: %2.f\n", cilindro_lateral(c));
    printf("Area total: %2.f\n", cilindro_areaTotal(c));
    printf("Volume: %2.f\n", cilindro_volume(c));

    

    destruir(c);
    return 0;
}  