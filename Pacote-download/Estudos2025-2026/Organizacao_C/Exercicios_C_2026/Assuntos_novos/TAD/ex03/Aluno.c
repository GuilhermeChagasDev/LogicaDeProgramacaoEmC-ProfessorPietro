#include <stdlib.h>
#include <string.h>
#include "Aluno.h"

#define N 100

struct Aluno{
    char nome[N];
    float nota1, nota2;
};

//CRIA ALUNO
Aluno *cria_aluno(char nome[], float nota1, float nota2){
    Aluno *a = malloc(sizeof(Aluno));
    if(a != NULL){
        strcpy(a->nome, nome);
        a->nota1 = nota1;
        a->nota2 = nota2;
    }

    return a;
}

//LIBERAR ALUNO
void liberar_aluno(Aluno *a){
    free(a);
}

//ALTERAR AS NOTAS
void alterar_notas(Aluno *a, float nota1, float nota2){
    a->nota1 = nota1;
    a->nota2 = nota2;
}

//CONSULTAR NOME
void consultar_nome(Aluno *a, char nome[]){
    strcpy(nome, a->nome);
}

//CONSULTAR AS NOTAS
void consultar_notas(Aluno *a, float *nota1, float *nota2){
    *nota1 = a->nota1;
    *nota2 = a->nota2;
}

//CALCULAR A MEDIA
float calcular_media(Aluno *a){
    return (a->nota1 + a->nota2) / 2;
}