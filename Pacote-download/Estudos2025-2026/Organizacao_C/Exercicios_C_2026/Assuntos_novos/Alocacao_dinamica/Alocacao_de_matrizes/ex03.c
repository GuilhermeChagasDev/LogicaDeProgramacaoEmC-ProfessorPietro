#include <stdio.h>
#include <stdlib.h>

int main(){

    int linhas = 2, colunas = 3;
    //ALOCAR OS PONTEIROS PARA AS LINHAS
    int **p = malloc(linhas * sizeof(int *));

    //VERIFICAR A ALOCACAO
    if(p == NULL){
        printf("ERRO: Sem memoria!\n");
        exit(1);
    }

    //ALOCAR CADA LINHA DA MATRIZ
    for(int i=0; i<linhas; i++){
        p[i] = malloc(colunas * sizeof(int));
        //VERIFICAR SE A LINHA FOI ALOCADA
        if(p[i] == NULL){
            for(int j=0; j<i; j++){
                free(p[j]);
            }
            printf("ERRO: Sem memoria!\n");
            free(p);
            exit(1);
        }
    }

    //PREENCHER MATRIZ
    for(int i=0; i<linhas; i++){
        for(int j=0; j<colunas; j++){
            printf("Digite um numero: ");
            scanf("%d", &p[i][j]);
        }
    }

    printf("\n==========DADOS DA MATRIZ ALOCADA==========\n");

    printf("Endereco do ponteiro principal: %p\n", (void *)p);

    printf("\n----------ENDERECO DE CADA LINHA----------\n");
    for(int i=0; i<linhas; i++){
        printf("Linha %d: %p\n", i+1, (void *)p[i]);
    }

    printf("\n----------VALORES----------\n");
    for(int i=0; i<linhas; i++){
        for(int j=0; j<colunas; j++){
            printf("%d ", p[i][j]);
        }
        printf("\n");
    }

    //LIBERAR A MEMORIA POR COMPLETO
    for(int i=0; i<linhas; i++){
        free(p[i]);
    }
    free(p);

    return 0;
}

/*
Qual é o tipo da variável principal da matriz?
int **, ou seja, ponteiro para ponteiro.

O que representa mat?
p contém o endereço do primeiro elemento do bloco principal, e cada
elemento desse bloco é um int *

O que representa mat[i]?
p[i] é um int *, ou seja, o ponteiro para a linha i.

O que representa mat[i][j]?
Aqui é onde ficar de fato o valor inserido na matriz.

Por que uma matriz criada dessa maneira utiliza ponteiro para ponteiro?
A matriz utiliza int ** porque p aponta para um bloco de ponteiros int *,
e cada um desses ponteiros aponta para uma linha contendo valores int.

Não precisa imprimir &mat nem fazer aritmética de ponteiros. O foco é entender os níveis.
*/