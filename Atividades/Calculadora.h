#ifndef CALCULADORA_H
    #define CALCULADORA_H 1
    
    typedef struct calculadora Calculadora;
    
    Calculadora *criar();
    void exibir(Calculadora *c);
    void destruir (Calculadora *c);
    void zerar(Calculadora *c);
    void somar(Calculadora *c, float valor);
    void subtrair (calculadora *c, float valor);
    void multiplicar (calculadora *c, float valor);
    void dividir (calculadora *c, float valor);
 
#endif