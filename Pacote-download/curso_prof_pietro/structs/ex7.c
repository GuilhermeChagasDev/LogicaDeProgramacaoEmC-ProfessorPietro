#include <stdio.h>
#include <string.h>
#include <stdlib.h>

#define N 50

struct produto{
    char nome[N];
    float preco;
    int quantidade;
};

typedef struct produto produto;

int main(){

    const int quant = 10;
    produto p[quant];
    int i, Mcaro = 0, maiorpreco = 0, Mbarato = 0, menorpreco = 0, estoque = 0;

    for(i=0; i<quant; i++){
        printf("Digite o nome do produto: \n");
        fgets(p[i].nome, N, stdin);
        p[i].nome[strcspn(p[i].nome, "\n")] = '\0';
        printf("Digite o seu preco: \n");
        scanf("%f", &p[i].preco);
        getchar();
        printf("Digite a quantidade: \n");
        scanf("%d", &p[i].quantidade);
        getchar();


    }

    maiorpreco = p[0].preco;
    menorpreco = p[0].preco;

    for(i=0; i<quant; i++){
        if(maiorpreco < p[i].preco){
            maiorpreco = p[i].preco;
            Mcaro = i;
        }
        
        if(menorpreco > p[i].preco){
            menorpreco = p[i].preco;
            Mbarato = i;
        }

        estoque += p[i].quantidade;
    }

    printf("Produtos cadastrados: \n");

    for(i=0; i<quant; i++){
        printf("\t==============================\n");
        printf("\tNome do produto: %s\n", p[i].nome);
        printf("\tPreco: %.2f\n", p[i].preco);
        printf("\tQuantidade: %d\n", p[i].quantidade);
        printf("\t==============================\n");
    }

    printf("\tO produto mais caro eh: \n");

    printf("\t===================================\n");
    printf("\tNome do produto: %s\n", p[Mcaro].nome);
    printf("\tPreco: %.2f\n", p[Mcaro].preco);
    printf("\tQuantidade em estoque: %d\n", p[Mcaro].quantidade);
    printf("\t===================================\n");

    printf("\tO produto mais barato eh: \n");

    printf("\t===================================\n");
    printf("\tNome do produto: %s\n", p[Mbarato].nome);
    printf("\tPreco: %.2f\n", p[Mbarato].preco);
    printf("\tQuantidade em estoque: %d\n", p[Mbarato].quantidade);
    printf("\t===================================\n");

    printf("\t===================================\n");
    printf("\tQuantidade total dos %d itens em estoque: %d\n", quant, estoque);
    printf("\t===================================\n");

    return 0;
}