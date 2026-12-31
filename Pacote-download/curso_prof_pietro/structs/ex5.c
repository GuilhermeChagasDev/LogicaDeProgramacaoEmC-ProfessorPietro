#include <string.h>
#include <stdio.h>
#include <stdlib.h>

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
    int i, maisvelha = 0, maior_idade = 0, maisnova = 0, menor_idade = 0, 
    maior_peso = 0, maispeso = 0, menor_peso = 0, menospeso = 0;

    /*AQUI EU PEÇO TODOS OS DADOS DE CADA PESSOA E GUARDO NO SEU
    ENDEREÇO CORRETO.*/

    for(i=0; i<quant; i++){
        printf("Digite um nome: \n");
        fgets(p[i].nome, N, stdin);
        p[i].nome[strcspn(p[i].nome, "\n")] = '\0';
        printf("Digite a idade: \n");
        scanf("%d", &p[i].idade);
        getchar();
        printf("Digite o peso: \n");
        scanf("%f", &p[i].peso);
        getchar();
    }

    /*AQUI EU IMPRIMO CADA PESSOA COM SEUS DADOS ARMAZENADOS.*/

    for(i=0; i<quant; i++){
        printf("\t==================================\n");
        printf("\tNome: %s\n", p[i].nome);
        printf("\tIdade: %d\n", p[i].idade);
        printf("\tPeso: %.2f\n", p[i].peso);
        printf("\t==================================\n");
    }

    /*AQUI EU INICIALIZO CADA OPÇÃO COM A PRIMEIRA PESSOA
    DA STRUCT, PARA COMPARAÇÕES.*/

    maior_idade = p[0].idade;
    menor_idade = p[0].idade;
    maior_peso = p[0].peso;
    menor_peso = p[0].peso;

    /*ESTE IRA GUARDAR CADA PESSOA NO SEURESPECTIVO ENDEREÇO,
    A MAIS VELHA, MAIS NOVA, MAIOR PESO E MENOR PESO.*/

    for(i=0; i<quant; i++){
        if(p[i].idade > maior_idade){
            maior_idade = p[i].idade;
            maisvelha = i;
        }

        if(p[i].idade < menor_idade){
            menor_idade = p[i].idade;
            maisnova = i;
        }

        if(p[i].peso > maior_peso){
            maior_peso = p[i].peso;
            maispeso = i;
        }

        if(p[i].peso < menor_peso){
            menor_peso = p[i].peso;
            menospeso = i;
        }
    }

    printf("A pessoa mais velha eh: \n");

    printf("=================================\n");
    printf("Nome: %s\n", p[maisvelha].nome);
    printf("Idade: %d\n", p[maisvelha].idade);
    printf("Peso: %.2f\n", p[maisvelha].peso);
    printf("=================================\n");

    printf("A pessoa mais nova eh: \n");

    printf("=================================\n");
    printf("Nome: %s\n", p[maisnova].nome);
    printf("Idade: %d\n", p[maisnova].idade);
    printf("Peso: %.2f\n", p[maisnova].peso);
    printf("=================================\n");

    printf("A pessoa com maior peso eh: \n");

    printf("=================================\n");
    printf("Nome: %s\n", p[maispeso].nome);
    printf("Idadee: %d\n", p[maispeso].idade);
    printf("Peso: %.2f\n", p[maispeso].peso);
    printf("=================================\n");

    printf("A pessoa com menor peso eh: \n");

    printf("=================================\n");
    printf("Nome: %s\n", p[menospeso].nome);
    printf("Idade: %d\n", p[menospeso].idade);
    printf("Peso: %.2f\n", p[menospeso].peso);
    printf("=================================\n");

    return 0;
}