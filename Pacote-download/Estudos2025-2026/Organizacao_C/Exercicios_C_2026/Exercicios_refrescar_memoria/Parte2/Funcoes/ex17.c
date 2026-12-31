#include <stdio.h>
#include <string.h>

#define TAM 50
#define N 5

struct Produto{
    char nome[TAM];
    float preco;
    int quantidade;
};

typedef struct Produto Produto;

Produto cadastrar_produto(Produto p){
    printf("Digite o nome do produto:\n");
    fgets(p.nome, TAM, stdin);
    p.nome[strcspn(p.nome, "\n")] = '\0';

    printf("Digite seu preco:\n");
    scanf("%f", &p.preco);
    getchar();

    printf("Digite a quantidade:\n");
    scanf("%d", &p.quantidade);
    getchar();

    return p;
}

void mostrar_produto(Produto p){
    printf("---------------DADOS DO PRODUTO---------------\n");
    printf("Nome: %s\n", p.nome);
    printf("Preco: R$%.2f\n", p.preco);
    printf("Quantidade: %d\n", p.quantidade);
    printf("----------------------------------------------\n");
}

float calcular_valor_em_estoque_do_produto(Produto p){
    return p.preco * p.quantidade;
}

void produto_mais_caro(Produto p[], int tam){
    float maior_preco = p[0].preco;
    int p_mais_caro = 0;

    for(int i=1; i<tam; i++){
        if(p[i].preco > maior_preco){
            maior_preco = p[i].preco;
            p_mais_caro = i;
        }
    }

    mostrar_produto(p[p_mais_caro]);
}

float valor_total_do_estoque(Produto p[], int tam){
    float valor_total = 0;
    for(int i=0; i<tam; i++){
        valor_total += calcular_valor_em_estoque_do_produto(p[i]);
    }

    return valor_total;
}

int main(){

    Produto p[N];

    for(int i=0; i<N; i++){
        p[i] = cadastrar_produto(p[i]);
    }

    printf("===============LISTA DE PRODUTOS===============\n");
    for(int i=0; i<N; i++){
        mostrar_produto(p[i]);
        
        printf("----------------------------------------------\n");
        printf("Valor total em estoque de %s = R$%.2f\n", p[i].nome, calcular_valor_em_estoque_do_produto(p[i]));
        printf("----------------------------------------------\n");

    }
    printf("==============================================\n");

    printf("==============================================\n");
    printf("O produto mais caro do estoque eh: \n");
    printf("==============================================\n");
    produto_mais_caro(p, N);
    printf("\n");

    float valor_total;
    valor_total = valor_total_do_estoque(p, N);
    printf("==============================================\n");
    printf("O valor total do estoque = R$%.2f\n", valor_total);
    printf("==============================================\n");

    return 0;
}