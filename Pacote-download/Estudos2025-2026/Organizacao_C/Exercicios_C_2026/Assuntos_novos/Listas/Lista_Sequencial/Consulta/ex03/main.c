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

    printf("\n----------CONSULTAS POR POSICAO----------\n");
    
    //CONSULTAS POR POSICAO
    //CONSULTA DA POSICAO 1
    result = consultar_por_posicao(li, 1, &encontrado);
    if(result == -1){
        printf("ERRO!\n");
    }else{
        printf("Codigo do elemento da posicao 1: %d\n", encontrado.codigo);
        printf("Nome do elemento da posicao 1: %s\n", encontrado.nome);
        printf("Preco do elemento da posicao 1: %.2f\n", encontrado.preco);
        printf("-----------------------------------------\n");
    }

    //CONSULTA DA POSICAO INTERMEDIARIA
    result = consultar_por_posicao(li, 3, &encontrado);
    if(result == -1){
        printf("ERRO!\n");
    }else{
        printf("Codigo do elemento intermediario: %d\n", encontrado.codigo);
        printf("Nome do elemento intermediario: %s\n", encontrado.nome);
        printf("Preco do elemento intermediario: %.2f\n", encontrado.preco);
        printf("-----------------------------------------\n");
    }

    //CONSULTA DA ULTIMA POSICAO VALIDA
    result = consultar_por_posicao(li, 5, &encontrado);
    if(result == -1){
        printf("ERRO!\n");
    }else{
        printf("Codigo do ultimo elemento: %d\n", encontrado.codigo);
        printf("Nome do ultimo elemento: %s\n", encontrado.nome);
        printf("Preco do ultimo elemento: %.2f\n", encontrado.preco);
        printf("-----------------------------------------\n");
    }

    //CONSULTA DE POSICAO INVALIDA
    result = consultar_por_posicao(li, 15, &encontrado);
    if(result == -1){
        printf("ERRO!\n");
    }else{
        printf("Codigo do elemento da posicao: %d\n", encontrado.codigo);
        printf("Nome do elemento da posicao: %s\n", encontrado.nome);
        printf("Preco do elemento da posicao: %.2f\n", encontrado.preco);
        printf("-----------------------------------------\n");
    }

    printf("\n----------CONSULTAS POR CONTEUDO----------\n");

    //CONSULTAS POR CONTEUDO
    //CONSULTA PELO CODIGO DO PRIMEIRO PRODUTO
    result = consulta_produto_por_codigo(li, 1, &encontrado);
    if(result == -1){
        printf("Lista Invalida!\n");
    }else if(result == 0){
        printf("Elemento nao encontrado!\n");
    }else{
        printf("Codigo do elemento da posicao 1: %d\n", encontrado.codigo);
        printf("Nome do elemento da posicao 1: %s\n", encontrado.nome);
        printf("Preco do elemento da posicao 1: %.2f\n", encontrado.preco);
        printf("------------------------------------------\n");
    }

    //CONSULTA POR CODIGO INTERMEDIARIO
    result = consulta_produto_por_codigo(li, 3, &encontrado);
    if(result == -1){
        printf("Lista Invalida!\n");
    }else if(result == 0){
        printf("Elemento nao encontrado!\n");
    }else{
        printf("Codigo do elemento intermediario: %d\n", encontrado.codigo);
        printf("Nome do elemento intermediario: %s\n", encontrado.nome);
        printf("Preco do elemento intermediario: %.2f\n", encontrado.preco);
        printf("------------------------------------------\n");
    }

    //CONSULTA PELO CODIGO DO ULTIMO PRODUTO
    result = consulta_produto_por_codigo(li, 5, &encontrado);
    if(result == -1){
        printf("Lista Invalida!\n");
    }else if(result == 0){
        printf("Elemento nao encontrado!\n");
    }else{
        printf("Codigo do ultimo elemento: %d\n", encontrado.codigo);
        printf("Nome do utlimo elemento: %s\n", encontrado.nome);
        printf("Preco do ultimo elemento: %.2f\n", encontrado.preco);
        printf("------------------------------------------\n");
    }

    //CONSULTA DE CODIGO INEXISTENTE
    result = consulta_produto_por_codigo(li, 15, &encontrado);
    if(result == -1){
        printf("Lista Invalida!\n");
    }else if(result == 0){
        printf("Elemento nao encontrado!\n");
        printf("------------------------------------------\n");
    }else{
        printf("Codigo do elemento buscado: %d\n", encontrado.codigo);
        printf("Nome do elemento buscado: %s\n", encontrado.nome);
        printf("Preco do elemento buscado: %.2f\n", encontrado.preco);
        printf("------------------------------------------\n");
    }

    //LIBERA A LISTA
    liberar_lista(li);

    return 0;
}

/*
1. Qual consulta consegue acessar diretamente o elemento
   desejado?
A por posicao, ja que a por conteudo tera que primeiro achar
o indice no while para poder encontrar o elemento.

2. Qual consulta precisa percorrer a lista?
Exatamente a busca por conteudo.

3. Se você sabe que deseja a posição 4, por que não precisa
   verificar os elementos das posições anteriores?
Se quero a posição 4, sei imediatamente que o índice é 4 - 1 = 3.
Por isso não preciso examinar as posições anteriores.

4. Se você conhece apenas o código 40, por que normalmente
   não sabe antecipadamente em qual índice ele está?
Porque o valor do código é independente da posição em que o produto
está armazenado. Saber que queremos o código 40 não informa
automaticamente seu índice, então precisamos percorrer a lista até
encontrá-lo.

5. Em uma lista com qtd == 8, quantos elementos a consulta
   por conteúdo pode precisar examinar no pior caso?
exatamente os 8 elementos, ja que se o elemento procurado estiver
na oitava/última posição, tera que percorrer os 7 antecessores e
apos chegar no 8 ai sim achou oq desejava.

6. E a consulta por posição precisa percorrer quantos
   elementos antes de acessar o desejado?
ela nao percorre nenhum elemento, a posicao ja é passada
como parametro e dada como um indice do array li->dados[].

7. Em ambas as consultas, por que faz sentido devolver
   sucesso/falha além de devolver o próprio Produto?
Para que eu possa tratar resultados no proprio main,
como eu ja faço nos casos de impressao com if/elseif/else.
Mas tambem poderia usar em outros casos.

8. Qual é o papel do parâmetro Produto *resultado
   (ou nome equivalente) nessas funções?
O parâmetro Produto *encontrado recebe o endereço de uma variável
Produto existente no main. Assim, a função pode copiar para essa
variável externa a struct encontrada na lista através de *encontrado.
   
*/