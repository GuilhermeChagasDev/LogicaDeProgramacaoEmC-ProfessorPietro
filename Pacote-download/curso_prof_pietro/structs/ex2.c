#include <stdio.h>
#include <string.h>
#include <stdlib.h>

#define N 50

struct pessoa {
    int idade;
    float peso;
    char nome[N];
};

typedef struct pessoa pessoa;

int main(){

    const int quant = 5;
    pessoa p[quant];
    int i;

    for(i=0; i<quant; i++){
        printf("Digite um nome: \n");
        fgets(p[i].nome, N, stdin);
        p[i].nome[strcspn(p[i].nome, "\n")] = '\0';
        printf("Agora digite uma idade: \n");
        scanf("%d", &p[i].idade);
        getchar();
        printf("Agora digite um peso: \n");
        scanf("%f", &p[i].peso);
        getchar();
    }
    
    printf("As pessoas que voce listou e seus dados: \n");

    for(i=0; i<quant; i++){
        printf("Nome: %s\n", p[i].nome);
        printf("Idade: %d\n", p[i].idade);
        printf("Peso: %.2f\n", p[i].peso);
    }

    return 0;
}