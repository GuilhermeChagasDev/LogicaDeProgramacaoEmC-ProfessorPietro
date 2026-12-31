#include <string.h>
#include <stdio.h>
#include <stdlib.h>

#define N 50

struct endereco{
    char rua[N];
    int numero;
};

typedef struct endereco endereco;

struct pessoa{
    char nome[N];
    int idade;
    float peso;
    endereco end;      
};

typedef struct pessoa pessoa;

int main(){

    const int quant = 3;
    pessoa p[quant];
    int i;

    for(i=0; i<quant; i++){
        printf("Digite um nome: \n");
        fgets(p[i].nome, N, stdin);
        p[i].nome[strcspn(p[i].nome, "\n")] = '\0';
        printf("Digite a idade: \n");
        scanf("%d", &p[i].idade);
        getchar();
        printf("Informe o peso: \n");
        scanf("%f", &p[i].peso);
        getchar();
        printf("Informe o endereco: \n");
        fgets(p[i].end.rua, N, stdin);
        p[i].end.rua[strcspn(p[i].end.rua, "\n")] = '\0';
        printf("O numero do endereço: \n");
        scanf("%d", &p[i].end.numero);
        getchar();
    }

    printf("Dados informados: \n");

    for(i=0; i<quant; i++){
        printf("\t=====================================\n");
        printf("\tEndereco: %s\n", p[i].end.rua);
        printf("\tNumero do endereco: %d\n", p[i].end.numero);
        printf("\tNome: %s\n", p[i].nome);
        printf("\tIdade: %d\n", p[i].idade);
        printf("\tPeso: %.2f\n", p[i].peso);
        printf("\t=====================================\n");
    }
    return 0;
}