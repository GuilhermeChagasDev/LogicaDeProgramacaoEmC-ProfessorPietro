#include <stdlib.h>
#include "Retangulo.h"

struct Retangulo{
    float base;
    float altura;
};

//CRIA UM RETANGULO
Retangulo *criar_retangulo(float base, float altura){
    Retangulo *p = malloc(sizeof(Retangulo));
    if(p != NULL){
        p->base = base;
        p->altura = altura;
    }

    return p;
}

//LIBERA O RETANGULO
void liberar_retangulo(Retangulo *p){
    free(p);
}

//ALTERA BASE E ALTURA DO RETANGULO
void alterar_base_e_altura(Retangulo *p, float base, float altura){
    p->base = base;
    p->altura = altura;
}

//CONSULTA BASE E ALTURA
void consultar_base_e_altura(Retangulo *p, float *base, float *altura){
    *base = p->base;
    *altura = p->altura;
}

//CALCULAR AREA
float calcular_area(Retangulo *p){
    return p->base * p->altura;
}

//CALCULA O PERIMETRO
float calcular_perimetro(Retangulo *p){
    return (p->base + p->altura) * 2;
}