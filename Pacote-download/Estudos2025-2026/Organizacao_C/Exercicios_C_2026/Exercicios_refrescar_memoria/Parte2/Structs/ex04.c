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

    Pessoa p[5];

    for(int i=0; i<5; i++){
        printf("Digite o nome da pessoa:\n");
        fgets(p[i].nome, TAM, stdin);
        p[i].nome[strcspn(p[i].nome, "\n")] = '\0';

        printf("Digite a idade da pessoa:\n");
        scanf("%d", &p[i].idade);

        printf("Digite o peso da pessoa:\n");
        scanf("%f", &p[i].peso);
        getchar();
    }

    for(int i=0; i<5; i++){
        printf("------DADOS DA PESSOA------\n");
        printf("Nome: %s\n", p[i].nome);
        printf("Idade: %d\n", p[i].idade);
        printf("Peso: %.2f\n", p[i].peso);
        printf("---------------------------\n");
    }

    return 0;
}