#include <stdio.h>
#include <stdlib.h>
#include "Retangulo.h"

int main(){
    Retangulo *p1 = criar_retangulo(10, 5);
    if(p1 == NULL){
        printf("ERRO: Sem memoria!\n");
        exit(1);
    }

    float base, altura, base_alterada, altura_alterada;

    printf("\n----------DIMENSOES RETANGULO 1----------\n");
    consultar_base_e_altura(p1, &base, &altura);
    printf("Base: %.2f\n", base);
    printf("Altura: %.2f\n", altura);
    printf("Area: %.2f\n", calcular_area(p1));
    printf("Perimeto: %.2f\n", calcular_perimetro(p1));
    printf("-------------------------------------------\n");

    printf("Para quanto voce deseja alterar a base? ");
    scanf("%f", &base_alterada);
    printf("Para quanto voce deseja alterar a altura? ");
    scanf("%f", &altura_alterada);
    alterar_base_e_altura(p1, base_alterada, altura_alterada);

    printf("\n----------DIMENSOES RETANGULO 1 APOS ALTERACAO----------\n");
    consultar_base_e_altura(p1, &base, &altura);
    printf("Base: %.2f\n", base);
    printf("Altura: %.2f\n", altura);
    printf("Area: %.2f\n", calcular_area(p1));
    printf("Perimeto: %.2f\n", calcular_perimetro(p1));
    printf("----------------------------------------------------------\n");

    liberar_retangulo(p1);

    Retangulo *p2 = criar_retangulo(20, 10);
    if(p2 == NULL){
        printf("ERRO: Sem memoria!\n");
        exit(1);
    }

    printf("\n----------DIMENSOES RETANGULO 2----------\n");
    consultar_base_e_altura(p2, &base, &altura);
    printf("Base: %.2f\n", base);
    printf("Altura: %.2f\n", altura);
    printf("Area: %.2f\n", calcular_area(p2));
    printf("Perimeto: %.2f\n", calcular_perimetro(p2));
    printf("-------------------------------------------\n");

    printf("Para quanto voce deseja alterar a base? ");
    scanf("%f", &base_alterada);
    printf("Para quanto voce deseja alterar a altura? ");
    scanf("%f", &altura_alterada);
    alterar_base_e_altura(p2, base_alterada, altura_alterada);

    printf("\n----------DIMENSOES RETANGULO 2 APOS ALTERACAO----------\n");
    consultar_base_e_altura(p2, &base, &altura);
    printf("Base: %.2f\n", base);
    printf("Altura: %.2f\n", altura);
    printf("Area: %.2f\n", calcular_area(p2));
    printf("Perimeto: %.2f\n", calcular_perimetro(p2));
    printf("----------------------------------------------------------\n");

    liberar_retangulo(p2);

    return 0;
}

/*
1. Por que o main consegue declarar Retangulo *r,
   mas não deve declarar Retangulo r?
Porque o main conhece apenas a declaração incompleta
typedef struct Retangulo Retangulo;, presente no .h.
Ele sabe que o tipo existe, mas não conhece seu tamanho
nem seus campos. Por isso pode declarar um ponteiro
Retangulo *, mas não uma variável Retangulo diretamente.

2. Por que o main não consegue acessar diretamente r->base?
pq ele nao tem acessao a implementacao, ou seja, nao conhece
a estrutura da struct.

3. Qual arquivo conhece a definição completa da struct?
Retangulo.c

4. Qual arquivo representa a interface do TAD?
Retangulo.h

5. Qual arquivo representa a implementação?
Retangulo.c

*/