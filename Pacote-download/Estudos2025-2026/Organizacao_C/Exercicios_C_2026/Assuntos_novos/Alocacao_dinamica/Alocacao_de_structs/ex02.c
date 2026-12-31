#include <stdio.h>
#include <string.h>
#include <stdlib.h>

#define N 100

typedef struct Produto{
    char nome[N];
    float preco;
    int quantidade;
}Produto;

int main(){

    Produto *p = malloc(sizeof(Produto));
    
    if(p == NULL){
        printf("ERRO: Sem memoria!\n");
        exit(1);
    }

    printf("Digite o nome do produto: ");
    fgets(p->nome, N, stdin);
    p->nome[strcspn(p->nome, "\n")] = '\0';

    printf("Digite o valor: ");
    scanf("%f", &p->preco);

    printf("Digite a quantidade: ");
    scanf("%d", &p->quantidade);

    printf("\n----------DADOS DO PRODUTO----------\n");
    printf("Nome: %s\n", p->nome);
    printf("Valor: R$%.2f\n", p->preco);
    printf("Quantidade: %d\n", p->quantidade);

    free(p);

    return 0;
}