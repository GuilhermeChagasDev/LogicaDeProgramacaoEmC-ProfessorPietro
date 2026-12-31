#include <stdio.h>
#include <string.h>

#define TAM 50

struct Pessoa{
    char nome[TAM];
    int idade;
    float peso;
};

typedef struct Pessoa Pessoa;

int main(){

    Pessoa p;

    printf("Digite o nome da pessoa:\n");
    fgets(p.nome, TAM, stdin);
    p.nome[strcspn(p.nome, "\n")] = '\0';

    printf("Digite a idade:\n");
    scanf("%d", &p.idade);

    printf("Digite o peso:\n");
    scanf("%f", &p.peso);

    printf("-------DADOS DA PESSOA-------\n");
    printf("Nome: %s\n", p.nome);
    printf("Idade: %d\n", p.idade);
    printf("Peso: %.2f\n", p.peso);
    printf("-----------------------------\n");

    return 0;
}