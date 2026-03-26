#ifndef CILINDRO_H
    #define CILINDRO_H 1

    
    typedef struct cilindro Cilindro;
    
    Cilindro* criar(float raio, float altura);
    void exibir(Cilindro* c);
    void destruir (Cilindro* c);
    float cilindro_areaBase(Cilindro* c);
    float cilindro_lateral(Cilindro* c);
    float cilindro_areaTotal(Cilindro* c);
    float cilindro_volume(Cilindro* c);

#endif

