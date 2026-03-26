#include <stdio.h>
#include <stdlib.h>

#include "Caixa.h"

struct caixa {
    float comprimento;
    float area;
    float volume;
};  

Caixa* criar(float comprimento, float area, float volume) {
    Caixa *c = (Caixa *) malloc(sizeof(Caixa));
    if (c != NULL) {
        c->comprimento   = comprimento;
        c->area = area;
        c->volume = volume;
    }
    return c;
}

void destruir(Caixa *c) {
    free(c);
    printf("Caixa destruida com sucesso\n");
}   

void exibir(Caixa* c) {
    if(!c) return;
    printf("Comprimento: %2.f\n", c->comprimento);
    printf("Area: %2.f\n", c->area);
    printf("Volume: %2.f\n", c->volume);
}

float caixa_comprimento(Caixa* c) {
    if(!c) return 0;
    printf("Comprimento: %2.f\n", c->comprimento);
    return c->comprimento;
}
   

float caixa_area(Caixa* c) {
    if(!c) return 0;
    printf("Area: %2.f\n", 2 * (c->comprimento* c->area + c->area * c->comprimento + c->area * c->comprimento));
    return 2 * (c->comprimento* c->area + c->area * c->comprimento + c->area * c->comprimento   );

    
}       

float caixa_volume(Caixa* c) {
    if(!c) return 0;
    printf("Volume: %2.f\n", c->area * c->comprimento);
    return c->area * c->comprimento;

}



