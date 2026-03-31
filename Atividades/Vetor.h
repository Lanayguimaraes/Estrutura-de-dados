#ifndef VETOR_H
    #define VETOR_H
    // interface / protótipo da estrutura
    typedef struct vetor Vetor;
    
    // Operações / interfaces (API) / protótipos
    Vetor *criar_vetor(int limite);
    void liberar_vetor(Vetor **v);
    void listar_vetor(Vetor *v);
    void zerar_vetor(Vetor *v);
    void inserir_vetor(Vetor *v, int dado);
#endif