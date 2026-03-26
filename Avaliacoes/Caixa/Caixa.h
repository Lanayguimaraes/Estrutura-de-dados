#ifndef CAIXA_H
    #define CAIXA_H 1

    
    typedef struct caixa Caixa;
    
    Caixa* criar(float comprimento, float largura, float altura);
    void exibir(Caixa* c);
    void destruir (Caixa* c);
    float caixa_comprimento(Caixa* c);
    float caixa_area(Caixa* c);
    float caixa_volume(Caixa* c);   

    
 
#endif