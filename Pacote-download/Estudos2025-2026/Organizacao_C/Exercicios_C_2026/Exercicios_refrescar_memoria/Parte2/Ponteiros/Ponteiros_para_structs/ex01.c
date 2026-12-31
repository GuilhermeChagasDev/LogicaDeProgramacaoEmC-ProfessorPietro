#include <stdio.h>
#include <string.h>

#define N 100

typedef struct Pessoa{
    char nome[N];
    int idade;
    float peso;
}Pessoa;

int main(){

    Pessoa pessoa, *p;
    p = &pessoa;
    strcpy(p->nome, "Guilherme Chagas");
    p->idade = 22;
    p->peso = 80;

    printf("Nome: %s\n", p->nome);
    printf("Idade: %d\n", p->idade);
    printf("Peso: %.2f\n", p->peso);

    return 0;
}