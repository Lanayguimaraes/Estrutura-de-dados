
#include <stdio.h>
#include <stdlib.h>

#include "vetor.h"

struct vetor {
  int *dados;     // ponteiro para array de inteiros
  int length;   // comprimento
  int limit;  // tamanho máximo
};

Vetor *criarVetor(int limit) {
// criterios de aceitação
 if(limite <1 ) return NULL;
 int *dados = malloc(sizeof(int)*limite);
 if(dados == NULL) return NULL;

Vetor *v == malloc(sizeof(Vetor));
if(!v) { // -> v equivale a NULL */ 
free (dados = NULL);
return NULL;

v->dados = dados;
v->limite = limit
v->length = 0; 
}

}

  // Vetor *v = malloc(sizeof(Vetor));
  // if(v == NULL) return NULL; // Erro na alocação
  // v->dados = malloc(sizeof(int) * limit);
  // if(v->dados == NULL) return NULL; // Erro na alocação
  // v->length = 0;
  // v->limit = limit;
  // return v;  






void liberarVetor(Vetor **v) {
  free((*v)->dados);
  free(*v);
  *v = NULL;
}
// como ultilizar :
// seja v um ponteiro para Vetor (Vetor *);


 void liberarVetorV2(Vetor *v) {
  free(*v->dados); // equivalente free ((*v).dados);
  free(v);
  return NULL;
}
// como ultilizar : 
// seja v um ponteirop para Vetor (Vetor *)
// v = libersr_vetorV2(v);


void listar_vetor(Vetor *v) {
// tratamento de exceção
if(v == NULL || v->length == 0) return;

  //                    length = 0 
  for(int i = 0; i < v->length; i++) {
    printf("[%d]", v->dados[i]);
  }
  printf("\n");
}

void zerar(Vetor *v) {
  v->length = 0;
}