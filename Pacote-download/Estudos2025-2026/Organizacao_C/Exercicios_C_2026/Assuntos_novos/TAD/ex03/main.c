#include <stdio.h>
#include <stdlib.h>
#include "Aluno.h"

#define N 100

int main(){
    //CRIANDO ALUNO
    Aluno *a = cria_aluno("Guilherme Kauan Santos Das Chagas", 8.5, 7.5);
    if(a == NULL){
        printf("ERRO: Sem memoria!\n");
        exit(1);
    }

    char nome[N];
    float nota1, nota2;

    printf("\n----------DADOS INICIAIS DO ALUNO----------\n");
    consultar_nome(a, nome);
    consultar_notas(a, &nota1, &nota2);
    printf("Nome: %s\n", nome);
    printf("Nota 1: %.2f\n", nota1);
    printf("Nota 2: %.2f\n", nota2);
    printf("Media: %.2f\n", calcular_media(a));
    printf("---------------------------------------------\n");

    //ALTERANDO NOTAS
    alterar_notas(a, 7.5, 6.5);

    printf("\n----------APOS ALTERACAO DAS NOTAS----------\n");
    consultar_nome(a, nome);
    consultar_notas(a, &nota1, &nota2);
    printf("Nome: %s\n", nome);
    printf("Nota 1: %.2f\n", nota1);
    printf("Nota 2: %.2f\n", nota2);
    printf("Media: %.2f\n", calcular_media(a));
    printf("----------------------------------------------\n");

    //LIBERANDO ALUNO
    liberar_aluno(a);

    return 0;
}