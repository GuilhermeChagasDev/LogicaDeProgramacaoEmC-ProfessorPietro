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

    //INSERINDO OS JOGOS NO FINAL DA LISTA
    //INSERCAO #01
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

    //REMOCAO DO PRIMEIRO ELEMENTO
    result = remover_por_codigo(li, 1);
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

    //REMOCAO DE UM ELEMENTO INTERMEDIARIO
    result = remover_por_codigo(li, 3);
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

    //REMOCAO DO ULTIMO ELEMENTO
    result = remover_por_codigo(li, 4);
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

    //REMOCAO DE UM CODIGO INEXISTENTE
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

    liberar_lista(li);

    return 0;
}

/*
1. Antes de deslocar qualquer elemento, o que a função
   precisa descobrir?
Precisa descobrir qual indice deve ser removido.

2. Se a lista contém:
   10 20 30 40 50

   e queremos remover 30,
   qual é o índice do elemento procurado?
indice 2.

3. Quais elementos precisam ser deslocados nesse caso?
40 e 50.

4. Se o elemento removido for o último,
   haverá deslocamento?
Nao.

5. Se o elemento removido for o primeiro,
   quantos elementos precisam ser deslocados?
4 elementos precisarao ser deslocados.

6. Como a função pode perceber que percorreu toda a lista
   sem encontrar o código?
se o indice se igualar ao valor de li->qtd.

7. Por que qtd não deve ser alterado caso o elemento
   procurado não exista?
pq a lista continuou do mesmo tamanho sem alteracoes.

8. Após encontrar o elemento, por que o deslocamento
   acontece para a esquerda?
Após a remoção surge uma lacuna no índice removido. Os elementos
posteriores são deslocados uma posição para a esquerda para fechar essa
lacuna e manter os elementos válidos consecutivos.
*/