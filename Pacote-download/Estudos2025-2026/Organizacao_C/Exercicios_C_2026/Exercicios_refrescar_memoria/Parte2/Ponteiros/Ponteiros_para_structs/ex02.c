#include <stdio.h>
#include <string.h>

#define N 100

typedef struct Produto{
    char nome[N];
    float preco;
    int quantidade;
}Produto;

int main(){
    
    Produto produto, *p;
    strcpy(produto.nome, "Panela");
    produto.preco = 70;
    produto.quantidade = 10;

    p = &produto;
    p->preco = 100;
    p->quantidade = 20;

    printf("Nome do produto: %s\n", produto.nome);
    printf("Valor: R$%.2f\n", produto.preco);
    printf("Quantidade: %d\n", produto.quantidade);

    return 0;
}

/*Por que os valores da variável original mudaram, mesmo que a
alteração tenha sido feita através do ponteiro?
O ponteiro p armazena o endereço de produto. Portanto, ao acessar
p->preco ou p->quantidade, estamos acessando e modificando os próprios
campos da variável produto.
*/