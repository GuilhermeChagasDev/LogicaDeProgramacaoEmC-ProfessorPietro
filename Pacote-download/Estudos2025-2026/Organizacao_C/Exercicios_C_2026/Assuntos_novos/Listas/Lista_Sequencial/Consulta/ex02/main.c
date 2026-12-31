#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "Lista.h"

void preencher_produto(Produto *produto, int codigo, char nome[], double preco){
    produto->codigo = codigo;
    strcpy(produto->nome, nome);
    produto->preco = preco;
}

int main(){
    Lista *li = criar_lista();
    if(li == NULL){
        printf("ERRO: Sem Memoria!\n");
        exit(1);
    }

    Produto p1, p2, p3, p4, p5;

    //PREENCHENDO OS 5 PRODUTOS
    //PRODUTO #01
    preencher_produto(&p1, 1, "Panela", 250.0);
    //PRODUTO #03
    preencher_produto(&p2, 2, "Prato", 30.0);
    //PRODUTO #03
    preencher_produto(&p3, 3, "Toalha", 40.0);
    //PRODUTO #04
    preencher_produto(&p4, 4, "Copo", 15.0);
    //PRODUTO #05
    preencher_produto(&p5, 5, "Talheres", 80.0);

    //INSERINDO ELEMENTOS NO FINAL DA LISTA
    printf("\n----------AREA DE INSERCAO----------\n");
    //INSERCAO #01
    int result = inserir_final_lista(li, p1);
    if(result == -1){
        printf("ERRO: Lista Invalida!\n");
    }else if(result == 0){
        printf("ERRO: Lista Cheia!\n");
    }else{
        printf("Insercao1 realizada no final da lista!\n");
        printf("------------------------------------\n");
    }

    //INSERCAO #02
    result = inserir_final_lista(li, p2);
    if(result == -1){
        printf("ERRO: Lista Invalida!\n");
    }else if(result == 0){
        printf("ERRO: Lista Cheia!\n");
    }else{
        printf("Insercao2 realizada no final da lista!\n");
        printf("------------------------------------\n");
    }

    //INSERCAO #03
    result = inserir_final_lista(li, p3);
    if(result == -1){
        printf("ERRO: Lista Invalida!\n");
    }else if(result == 0){
        printf("ERRO: Lista Cheia!\n");
    }else{
        printf("Insercao3 realizada no final da lista!\n");
        printf("------------------------------------\n");
    }

    //INSERCAO #04
    result = inserir_final_lista(li, p4);
    if(result == -1){
        printf("ERRO: Lista Invalida!\n");
    }else if(result == 0){
        printf("ERRO: Lista Cheia!\n");
    }else{
        printf("Insercao4 realizada no final da lista!\n");
        printf("------------------------------------\n");
    }

    //INSERCAO #05
    result = inserir_final_lista(li, p5);
    if(result == -1){
        printf("ERRO: Lista Invalida!\n");
    }else if(result == 0){
        printf("ERRO: Lista Cheia!\n");
    }else{
        printf("Insercao5 realizada no final da lista!\n");
        printf("------------------------------------\n");
    }

    //CONSULTANDO OS ELEMENTOS DA LISTA
    printf("\n----------AREA DE CONSULTAS----------\n");
    Produto encontrado;

    //CONSULTA DO PRIMEIRO ELEMENTO
    result = consulta_produto_por_codigo(li, 1, &encontrado);
    if(result == -1){
        printf("ERRO: Lista Invalida!\n");
    }else if(result == 0){
        printf("Elemento nao encontrado!\n");
    }else{
        printf("Codigo do primeiro elemento: %d\n", encontrado.codigo);
        printf("Nome do primeiro elemento: %s\n", encontrado.nome);
        printf("Preco do primeiro elemento: %.2f\n", encontrado.preco);
        printf("--------------------------------------\n");
    }

    //CONSULTA DO ELEMENTO INTERMEDIARIO
    result = consulta_produto_por_codigo(li, 3, &encontrado);
    if(result == -1){
        printf("ERRO: Lista Invalida!\n");
    }else if(result == 0){
        printf("Elemento nao encontrado!\n");
    }else{
        printf("Codigo do elemento intermediario: %d\n", encontrado.codigo);
        printf("Nome do elemento intermediario: %s\n", encontrado.nome);
        printf("Preco do elemento intermediario: %.2f\n", encontrado.preco);
        printf("--------------------------------------\n");
    }

    //CONSULTA DO ULTIMO ELEMENTO
    result = consulta_produto_por_codigo(li, 5, &encontrado);
    if(result == -1){
        printf("ERRO: Lista Invalida!\n");
    }else if(result == 0){
        printf("Elemento nao encontrado!\n");
    }else{
        printf("Codigo do ultimo elemento: %d\n", encontrado.codigo);
        printf("Nome do ultimo elemento: %s\n", encontrado.nome);
        printf("Preco do ultimo elemento: %.2f\n", encontrado.preco);
        printf("--------------------------------------\n");
    }

    //CONSULTA POR CODIGO INEXISTENTE
    result = consulta_produto_por_codigo(li, 15, &encontrado);
    if(result == -1){
        printf("ERRO: Lista Invalida!\n");
    }else if(result == 0){
        printf("Elemento nao encontrado!\n");
    }else{
        printf("Codigo do elemento: %d\n", encontrado.codigo);
        printf("Nome do elemento: %s\n", encontrado.nome);
        printf("Preco do elemento: %.2f\n", encontrado.preco);
        printf("--------------------------------------\n");
    }

    //LIBERA A LISTA
    liberar_lista(li);

    return 0;
}

/*
1. Qual é a principal diferença entre consulta por posição
   e consulta por conteúdo?
Na consulta por posição, já sabemos diretamente onde o elemento está e
podemos converter a posição para índice. Na consulta por conteúdo, não
sabemos em qual índice o elemento está, então precisamos percorrer a
lista comparando o conteúdo procurado com os elementos armazenados.

2. Antes de retornar um Produto, o que a função precisa
   descobrir?
Precisa descobrir em qual índice está o produto cujo código
corresponde ao código procurado.

3. Se os códigos forem:
   10 20 30 40 50

   e procurarmos 30, quantos elementos podem precisar ser
   examinados até encontrá-lo?
3 elementos, 10 e 20 e apos isso chega no 30.

4. Se procurarmos 10, quantos elementos precisam ser
   examinados?
apenas o primeiro e ja é achado.

5. Se procurarmos 99 e ele não existir, como a função
   consegue perceber que percorreu toda a região válida
   da lista?
i se iguala a li->qtd e entao retorna 0 e sabemos que
aquele elemento nao possui na lista.

6. Por que a busca deve terminar em qtd e não em MAX?
pq qtd é o tamanho de elementos validos da lista, ja MAX
é o valor MAXimo que dados[] pode receber, ou seja, nao pode
passar de 12 Produtos, mas nn quer dizer q tenha q ter os 12.

7. Se o código não for encontrado, qtd deve ser alterado?
Nao, nao houve alteracao no tamanho da lista.

8. Por que consultar um elemento não significa removê-lo
   nem copiá-lo para outra posição dentro da lista?
Pq a funcionalidade da funcao é apenas consultar o elemento
da lista e nao modificar nada nela.

*/