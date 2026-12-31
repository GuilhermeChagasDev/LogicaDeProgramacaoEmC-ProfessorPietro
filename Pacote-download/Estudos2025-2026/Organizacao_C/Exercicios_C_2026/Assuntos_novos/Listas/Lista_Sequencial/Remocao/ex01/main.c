#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "Lista.h"

void preencher_produto(Produto *produto, int cod, char nome[], double preco){
    produto->codigo = cod;
    strcpy(produto->nome, nome);
    produto->preco = preco;
}

int main(){
    Lista *li = criar_lista();
    if(li == NULL){
        printf("ERRO: Sem memoria!\n");
        exit(1);
    }

    Produto produto1, produto2, produto3, produto4;

    //PREENCHENDO PRODUTOS
    //Produto #01
    preencher_produto(&produto1, 1, "Panela", 250);
    //Produto #02
    preencher_produto(&produto2, 2, "Prato", 25);
    //Produto #03
    preencher_produto(&produto3, 3, "Copo", 10);
    //Produto #04
    preencher_produto(&produto4, 4, "Toalha", 35);

    //INSERINDO OS PRODUTOS NO FINAL DA LISTA
    //#01
    int result = inserir_no_final(li, produto1);
    if(result == -1){
        printf("ERRO: Lista Invalida!\n");
    }else if(result == 0){
        printf("ERRO: Lista Cheia!\n");
    }else{
        printf("Insercao1 realizada no final da lista!\n");
    }

    //#02
    result = inserir_no_final(li, produto2);
    if(result == -1){
        printf("ERRO: Lista Invalida!\n");
    }else if(result == 0){
        printf("ERRO: Lista Cheia!\n");
    }else{
        printf("Insercao2 realizada no final da lista!\n");
    }

    //#03
    result = inserir_no_final(li, produto3);
    if(result == -1){
        printf("ERRO: Lista Invalida!\n");
    }else if(result == 0){
        printf("ERRO: Lista Cheia!\n");
    }else{
        printf("Insercao3 realizada no final da lista!\n");
    }

    //#04
    result = inserir_no_final(li, produto4);
    if(result == -1){
        printf("ERRO: Lista Invalida!\n");
    }else if(result == 0){
        printf("ERRO: Lista Cheia!\n");
    }else{
        printf("Insercao4 realizada no final da lista!\n");
    }

    //REMOVENDO UM ELEMENTO DO FINAL DA LISTA
    result  = remover_no_final(li);
    if(result == -1){
        printf("ERRO: Lista Invalida!\n");
    }else if(result == 0){
        printf("ERRO: A lista esta vazia e nao pode executar remocao!\n");
    }else{
        printf("A remocao no final da lista foi bem sucedida!\n");
    }

    liberar_lista(li);

    return 0;
}

/*
1. Se qtd == 4, qual é o índice do último elemento válido?
o ultimo indice valido é o 3, indo de 0, 1, 2 e 3.

2. Ao remover do final, é necessário deslocar algum elemento?
   Por quê?
Nao é necessario, pois quando houver a remocao, qtd--, 
fara com que o tamanho lógico da lista diminui em 1 
e assim ignora aquele que seria o ultimo elemento.

3. Depois da remoção, quanto passa a valer qtd?
se qtd == 4, qtd passa a valer qtd == 3.

4. O dado que estava na posição qtd - 1 precisa ser
   fisicamente "apagado" do vetor?
Nao, ele passara a ser ignorado.

5. Se qtd == 1 e ocorrer uma remoção no final,
   quanto passa a valer qtd?
qtd passara a ser 0.

6. Por que não podemos simplesmente fazer qtd--
   sem antes verificar se a lista está vazia?
Não podemos decrementar uma lista vazia porque qtd
representa a quantidade de elementos e nunca deve
ser negativa. Em uma lista vazia, qtd == 0; uma
remoção nesse estado quebraria a representação
correta da lista.
*/