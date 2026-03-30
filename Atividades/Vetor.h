#ifndef VETOR_H
#define VETOR_H
// interface / prototipo da estrutura 
typedef struct vetor Vetor;
// operações / interfaces (API)


Vetor *criarVetor(int limit);

void liberarVetor(Vetor **v);
void listar(Vetor *v);
void zerar(Vetor *v);

#endif // VETOR_H