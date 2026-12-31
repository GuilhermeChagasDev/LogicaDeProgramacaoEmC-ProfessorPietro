#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define N 50

struct pessoa{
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
        p[i].nome[strcspn(p[i].nome,"\n")] = '\0';
        printf("Agora digite a idade: \n");
        scanf("%d", &p[i].idade);
        getchar();
        printf("Agora digite o peso: \n");
        scanf("%f", &p[i].peso);
        getchar();
    }

    printf("Das pessoas cadastradas, essas sao maiores de idade: \n");

    for(i=0; i<quant; i++){
        if(p[i].idade >= 18){
            printf("\t========================================\n");
            printf("\tNome: %s\n", p[i].nome);
            printf("\tIdade: %d\n", p[i].idade);
            printf("\tPeso: %.2f\n", p[i].peso);
            printf("\t========================================\n");
        }
    }
    
    return 0;
}