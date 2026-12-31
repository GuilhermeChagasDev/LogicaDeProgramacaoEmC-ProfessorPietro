#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "Lista.h"

void preencher_jogo(Jogo *jogo, int codigo, char nome[], double preco){
    jogo->codigo = codigo;
    strcpy(jogo->nome, nome);
    jogo->preco = preco;
}

int main(){
    Lista *li = criar_lista();
    if(li == NULL){
        printf("ERRO: Sem memoria!\n");
        exit(1);
    }

    Jogo jogo1, jogo2, jogo3, jogo4;

    //PREENCHENDO OS JOGOS
    //Jogo #01
    preencher_jogo(&jogo1, 1, "God of War", 300.00);
    //Jogo #02
    preencher_jogo(&jogo2, 2, "PES", 200.00);
    //Jogo #03
    preencher_jogo(&jogo3, 3, "GTA VI", 350.00);
    //Jogo #04
    preencher_jogo(&jogo4, 4, "FIFA 27", 550.00);

    printf("\n----------AREA DE INSERCOES----------\n");
    //INSERINDO OS JOGOS NO FINAL DA LISTA
    //INSERCAO #01
    printf("\n=========================================\n");
    int result = inserir_final_lista(li, jogo1);
    if(result == -1){
        printf("ERRO: Lista Invalida!\n");
    }else if(result == 0){
        printf("ERRO: Lista Cheia!\n");
    }else{
        printf("Insercao1 realizada no final da lista!\n");
    }

    printf("Tamanho da lista apos a Insercao1: %d\n", consultar_tamanho_lista(li));
    printf("=========================================\n");

    //INSERCAO #02
    result = inserir_final_lista(li, jogo2);
    if(result == -1){
        printf("ERRO: Lista Invalida!\n");
    }else if(result == 0){
        printf("ERRO: Lista Cheia!\n");
    }else{
        printf("Insercao2 realizada no final da lista!\n");
    }

    printf("Tamanho da lista apos a Insercao2: %d\n", consultar_tamanho_lista(li));
    printf("=========================================\n");

    //INSERCAO #03
    result = inserir_final_lista(li, jogo3);
    if(result == -1){
        printf("ERRO: Lista Invalida!\n");
    }else if(result == 0){
        printf("ERRO: Lista Cheia!\n");
    }else{
        printf("Insercao3 realizada no final da lista!\n");
    }

    printf("Tamanho da lista apos a Insercao3: %d\n", consultar_tamanho_lista(li));
    printf("=========================================\n");

    //INSERCAO #04
    result = inserir_final_lista(li, jogo4);
    if(result == -1){
        printf("ERRO: Lista Invalida!\n");
    }else if(result == 0){
        printf("ERRO: Lista Cheia!\n");
    }else{
        printf("Insercao4 realizada no final da lista!\n");
    }

    printf("Tamanho da lista apos a Insercao4: %d\n", consultar_tamanho_lista(li));
    printf("=========================================\n");

    printf("\n----------AREA DE REMOCOES----------\n");
    //REMOCAO NO INICIO
    printf("\n===================================================\n");
    result = remover_inicio_lista(li);
    if(result == -1){
        printf("ERRO: Lista Invalida!\n");
    }else if(result == 0){
        printf("ERRO: Lista Vazia!\n");
    }else{
        printf("Remocao no inicio da lista realizada com sucesso!\n");
    }

    printf("Tamanho da lista apos a Remocao no inicio: %d\n", consultar_tamanho_lista(li));
    printf("===================================================\n");

    //REMOCAO DE UM ELEMENTO INTERMEDIARIO
    printf("===================================================\n");
    result = remover_por_codigo(li, 3);
    if(result == -1){
        printf("ERRO: Lista invalida!\n");
    }else if(result == 0){
        printf("ERRO: Lista Vazia!\n");
    }else if(result == 2){
        printf("Elemento nao encontrado!\n");
    }else{
        printf("Remocao intermediaria realizada com sucesso!\n");
        printf("Tamanho da lista apos a remocao intermediaria: %d\n", consultar_tamanho_lista(li));
        printf("===================================================\n");
    }

    //REMOCAO NO FINAL
    printf("===================================================\n");
    result = remover_final_lista(li);
    if(result == -1){
        printf("ERRO: Lista Invalida!\n");
    }else if(result == 0){
        printf("ERRO: Lista Vazia!\n");
    }else{
        printf("Remocao no final da lista realizada com sucesso!\n");
    }

    printf("Tamanho da lista apos a Remocao no final: %d\n", consultar_tamanho_lista(li));
    printf("===================================================\n");

    //REMOCAO DE UM CODIGO INEXISTENTE
    printf("=============================================================\n");
    result = remover_por_codigo(li, 15);
    if(result == -1){
        printf("ERRO: Lista invalida!\n");
    }else if(result == 0){
        printf("ERRO: Lista Vazia!\n");
    }else if(result == 2){
        printf("Elemento nao encontrado!\n");
    }else{
        printf("Remocao realizada com sucesso!\n");
        printf("Tamanho da lista apos a remocao: %d\n", consultar_tamanho_lista(li));
        printf("=========================================\n");
    }

    printf("Tamanho da lista apos a Remocao por codigo inexistente: %d\n", consultar_tamanho_lista(li));
    printf("=============================================================\n");

    //REMOVER O ULTIMO ELEMENTO RESTANTE DA LISTA
    printf("===================================================\n");
    result = remover_final_lista(li);
    if(result == -1){
        printf("ERRO: Lista Invalida!\n");
    }else if(result == 0){
        printf("ERRO: Lista Vazia!\n");
    }else{
        printf("Remocao do ultimo elemento da lista realizada com sucesso!\n");
    }

    printf("Tamanho da lista apos a Remocao do ultimo elemento: %d\n", consultar_tamanho_lista(li));
    printf("===================================================\n");

    //TESTE DE REMOCAO EM LISTA VAZIA
    printf("===================================================\n");
    result = remover_final_lista(li);
    if(result == -1){
        printf("ERRO: Lista Invalida!\n");
    }else if(result == 0){
        printf("ERRO: Lista Vazia!\n");
    }else{
        printf("Remocao no final da lista realizada com sucesso!\n");
    }
    printf("===================================================\n");

    liberar_lista(li);

    return 0;
}

/*
1. Qual das três formas de remoção é a mais simples
   em uma lista sequencial? Por quê?
Sem duvidas a remover no final, pois ela apenas executa qtd-- e ja funciona.

2. Qual das três formas pode exigir o deslocamento
   de todos os elementos da lista?
Remover no início sempre exige deslocar todos os
elementos restantes. Remover por código também pode
exigir esse mesmo deslocamento caso o elemento
encontrado seja o primeiro.

3. Ao remover o último elemento, por que não é
   necessário deslocar nenhum elemento?
pq eu diminuo qtd-- e aquele elemento deixa de fazer parte da lista.

4. Se qtd == 5 e o elemento de índice 2 for removido,
   quantos elementos precisam ser deslocados?
dois elementos, do indice 3 para o 2 e o indice 4 para o 3.

5. Após qualquer remoção realizada com sucesso,
   o que deve acontecer com qtd?
sempre diminuir em 1 quantidade com qtd--.

6. Qual é a diferença entre o deslocamento realizado
   na remoção do início e o deslocamento realizado
   na inserção no início?
remocao do inicio faz com que todos os elementos sobreescrevam a posicao
anterior a ela, ja a insercao no inicio tenho que deslocar cada item
para uma casa posterior, começando do ultimo ao primeiro elemento daquele
momento.

7. Na remoção por código, por que primeiro precisamos
   localizar o elemento antes de iniciar o deslocamento?
para podermos saber qual elemento deve ser removido e se ele esta na lista.

8. Se o código procurado não existir, por que qtd
   deve permanecer inalterado?
pq o tamanho da lista nao foi alterado.

9. O que deve acontecer se uma função de remoção
   for chamada quando a lista estiver vazia?
Deve ser cancelada a remocao ja que nao podemos fazer qtd-- em uma
lista vazia.

*/