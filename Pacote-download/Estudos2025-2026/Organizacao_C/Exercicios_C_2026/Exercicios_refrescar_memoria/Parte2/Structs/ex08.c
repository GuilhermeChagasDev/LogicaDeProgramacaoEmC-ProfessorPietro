#include <stdio.h>
#include <string.h>

#define TAM 50

struct Produto{
    char nome[TAM];
    int quantidade;
    float preco;
};

typedef struct Produto Produto;

int main(){

    Produto p[5];
    char p_maisbarato[TAM], p_maiscaro[TAM];
    float mais_caro, mais_barato, valort_produto[5], valort_estoque = 0;

    for(int i=0; i<5; i++){
        printf("Digite o nome do produto:\n");
        fgets(p[i].nome, TAM, stdin);
        p[i].nome[strcspn(p[i].nome, "\n")] = '\0';

        printf("Digite o preco do produto:\n");
        scanf("%f", &p[i].preco);
        getchar();

        printf("Digite a quantidade do produto:\n");
        scanf("%d", &p[i].quantidade);
        getchar();
    }

    mais_barato = p[0].preco;
    mais_caro = p[0].preco;
    strcpy(p_maiscaro, p[0].nome);
    strcpy(p_maisbarato, p[0].nome);

    //ACHA PRODUTO MAIS CARO E MAIS BARATO
    for(int i=0; i<5; i++){
        if(p[i].preco > mais_caro){
            strcpy(p_maiscaro, p[i].nome);
            mais_caro = p[i].preco;
        }

        if(p[i].preco < mais_barato){
            strcpy(p_maisbarato, p[i].nome);
            mais_barato = p[i].preco;
        }
    }

    printf("---------------DADOS DO SISTEMA---------------\n");
    printf("O produto mais caro eh: %s\n", p_maiscaro);
    printf("O produto mais barato eh: %s\n", p_maisbarato);
    printf("----------------------------------------------\n");

    //ACHA VALOR TOTAL DE CADA PRODUTO E VALOR TOTAL DE TODO O ESTOQUE
    for(int i=0; i<5; i++){
        valort_produto[i] = (p[i].quantidade * p[i].preco);

        printf("----------------------------------------------\n");
        printf("Valor total de %s em estoque = R$%.2f\n", p[i].nome, valort_produto[i]);
        printf("----------------------------------------------\n");

        valort_estoque += valort_produto[i];
    }
    
    printf("---------------DADOS TOTAIS DO ESTOQUE---------------\n");
    printf("O valor total de todo o estoque = R$%.2f\n", valort_estoque);
    printf("-----------------------------------------------------\n");

    return 0;
}