#include <stdio.h>
#include <stdlib.h>
#include "Vetor.h"

struct vetor {
  int *dados;
  int length;
  int limite;
};

Vetor *criar_vetor(int limite) {
    // critérios de aceitação
    if(limite < 1) return NULL;
    Vetor *v = malloc(sizeof(Vetor));
    if(!v) return NULL;
    int *dados = malloc(sizeof(int)*limite);
    if(dados == NULL) {
        free(v);
        return NULL;
    }
    // inicialização do vetor
    v->dados = dados;
    v->limite = limite;
    v->length = 0;
}

void liberar_vetor(Vetor **v) {
    if(*v == NULL) { // exceção
        printf("Vetor inválido!\n");
        return; 
    }
    free((*v)->dados);
    free(*v);
    *v = NULL;
}
// como utilizar:
// Seja v um ponteiro para Vetor (Vetor *)
// liberar_vetor(&v);
Vetor *liberar_vetorV2(Vetor *v) {
    if(v == NULL) { // exceção
        printf("Vetor inválido!\n");
        return NULL; 
    }
    free(v->dados); // equivalente free((*v).dados);
    free(v);
    return NULL;
}
// como utlizar:
// Seja v um ponteiro para Vetor (Vetor *)
// v = liberar_vetorV2(v);

void listar_vetor(Vetor *v) {
    // tratamento de exceção
    if(v == NULL) { // exceção
        printf("Vetor inválido!\n");
        return; 
    }
    if(v->length == 0) { // exceção
        printf("Vetor vazio!\n");
        return; 
    }
    //                    length = 0
    for(int i = 0; i < v->length; i++) {
        printf("[%d]", v->dados[i]);
    }
    printf("\n");
}

void zerar_vetor(Vetor *v) {
    if(v == NULL) { // exceção
        printf("Vetor inválido!\n");
        return; 
    }
    v->length = 0;
}

void inserir_vetor(Vetor *v, int dado) {
    if(v == NULL) { // exceção
        printf("Vetor inválido!\n");
        return; 
    }
    if(v->length == v->limite) { // exceção
        printf("Vetor cheio!\n");
        return; 
    }
    // insere o dado na posição length
    v->dados[v->length] = dado;
    v->length++;
}