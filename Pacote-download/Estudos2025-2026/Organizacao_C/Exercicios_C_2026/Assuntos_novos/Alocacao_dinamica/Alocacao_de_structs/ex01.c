#include <stdio.h>
#include <string.h>
#include <stdlib.h>

#define N 100

typedef struct Pessoa{
    char nome[N];
    int idade;
    float peso;
}Pessoa;

int main(){

    Pessoa *p = malloc(sizeof(Pessoa));

    if(p == NULL){
        printf("ERRO: Sem memoria!\n");
        exit(1);
    }

    strcpy(p->nome, "Guilherme");
    p->idade = 22;
    p->peso = 80;

    printf("Nome: %s\n", p->nome);
    printf("Idade: %d\n", p->idade);
    printf("Peso: %.2f\n", p->peso);

    free(p);

    return 0;
}