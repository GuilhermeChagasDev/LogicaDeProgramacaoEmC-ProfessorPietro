#include <stdio.h>
#include <string.h>
#include <stdlib.h>

#define N 50

struct pessoa {
    char nome[N];
    int idade;
    float peso;
};

typedef struct pessoa pessoa;

int main(){

    pessoa p;
    int c;

    printf("Digite um nome: \n");
    fgets(p.nome, N, stdin);
    p.nome[strcspn(p.nome, "\n")] = '\0';
    printf("Agora digite a idade da pessoa: \n");
    scanf("%d", &p.idade);
    
    while ((c = getchar()) != '\n' && c != EOF) {}

    printf("Agora digite o peso atual desta pessoa: \n");
    scanf("%f", &p.peso);
    
    while ((c = getchar()) != '\n' && c != EOF) {}

    printf("A pessoa que voce informou os dados: \n");
    printf("Nome: %s\n", p.nome);
    printf("Idade: %d\n", p.idade);
    printf("Peso: %.2f\n", p.peso);

    return 0;
}