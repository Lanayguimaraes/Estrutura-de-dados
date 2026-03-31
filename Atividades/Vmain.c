#include "Vetor.h"

int main()
{
	Vetor *v = criar_vetor(4);
	inserir_vetor(v, 10);
	inserir_vetor(v,  5);
	inserir_vetor(v,  3);
	inserir_vetor(v,  7);
	inserir_vetor(v,  9); // vetor cheio
	listar_vetor(v);
	zerar_vetor(v);
	listar_vetor(v); // vetor vazio
	// v->length = -1; -> Não é visível
	liberar_vetor(&v);
	listar_vetor(v); // vetor inválido

	return 0;
}