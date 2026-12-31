#include <stdio.h>
#include <string.h>

#define TAM 50

struct Produto{
    char nome[TAM];
    float preco;
    int quantidade;
};

typedef struct Produto Produto;

int main(){

    Produto p;

    printf("Digite o nome do produto:\n");
    fgets(p.nome, TAM, stdin);
    p.nome[strcspn(p.nome, "\n")] = '\0';

    printf("Digite o preco do produto:\n");
    scanf("%f", &p.preco);

    printf("Digite a quantidade:\n");
    scanf("%d", &p.quantidade);

    printf("O valor total em estoque de %s = R$%.2f\n", p.nome, (p.quantidade * p.preco));

    return 0;
}