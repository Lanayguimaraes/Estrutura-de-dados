#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include "Cilindro.h"

#define PI 3.14159

struct cilindro {
    float raio;
    float altura;
};

Cilindro* criar(float raio, float altura) {
    if (raio <= 0 || altura <= 0) {
        return NULL; 
    }
    Cilindro* c = (Cilindro*) malloc(sizeof(Cilindro));
    c->raio = raio;
    c->altura = altura;
    return c;
}

void exibir(Cilindro* c) {
    if (c == NULL) {
        printf("Cilindro inválido.\n");
        return;
    }
    printf("Raio: %2.f\n", c->raio);
    printf("Altura: %2.f\n", c->altura);
}

void destruir(Cilindro* c) {
    free(c);
}


float cilindro_areaBase(Cilindro* c) {
    return 3.14159 * c->raio * c->raio;
}

float cilindro_lateral(Cilindro* c) {
    return 2 * 3.14159 * c->raio * c->altura;
}

float cilindro_areaTotal(Cilindro* c) {
    return 2 * cilindro_areaBase(c) + cilindro_lateral(c);
}

float cilindro_volume(Cilindro* c) {
    return 3.14159 * c->raio * c->raio * c->altura;
}