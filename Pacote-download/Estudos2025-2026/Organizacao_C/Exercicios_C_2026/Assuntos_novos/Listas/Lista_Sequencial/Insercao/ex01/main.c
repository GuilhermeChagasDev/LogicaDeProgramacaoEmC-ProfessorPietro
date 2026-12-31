#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "Lista.h"

int main(){

    //CRIA A LISTA E VERIFICA
    Lista *li = criar_lista();
    if(li == NULL){
        printf("ERRO: Sem memoria!\n");
        exit(1);
    }

    //CRIA OS 3 JOGOS
    Jogo jogo1, jogo2, jogo3;

    //PREENCHE O PRIMEIRO JOGO
    printf("Digite o codigo do jogo: ");
    scanf("%d", &jogo1.codigo);
    getchar();
    printf("Digite o nome do jogo: ");
    fgets(jogo1.nome, N, stdin);
    jogo1.nome[strcspn(jogo1.nome, "\n")] = '\0';
    printf("Digite o preco: ");
    scanf("%lf", &jogo1.preco);
    getchar();

    //PREENCHE O SEGUNDO JOGO
    printf("Digite o codigo do jogo: ");
    scanf("%d", &jogo2.codigo);
    getchar();
    printf("Digite o nome do jogo: ");
    fgets(jogo2.nome, N, stdin);
    jogo2.nome[strcspn(jogo2.nome, "\n")] = '\0';
    printf("Digite o preco: ");
    scanf("%lf", &jogo2.preco);
    getchar();

    //PREENCHE O TERCEIRO JOGO
    printf("Digite o codigo do jogo: ");
    scanf("%d", &jogo3.codigo);
    getchar();
    printf("Digite o nome do jogo: ");
    fgets(jogo3.nome, N, stdin);
    jogo3.nome[strcspn(jogo3.nome, "\n")] = '\0';
    printf("Digite o preco: ");
    scanf("%lf", &jogo3.preco);
    getchar();

    //INSERE OS 3 JOGOS NO FINAL DA LISTA

    //JOGO #1
    int resultado1 = inserir_jogo_no_final(li, jogo1);
    if( resultado1 == -1){
        printf("ERRO: Lista invalida!\n");
    }else if(resultado1 == 0){
        printf("ERRO: Lista Cheia!\n");
    }else if(resultado1 == 1){
        printf("Insercao Realizada!\n");
    }

    //JOGO #2
    int resultado2 = inserir_jogo_no_final(li, jogo2);
    if( resultado2 == -1){
        printf("ERRO: Lista invalida!\n");
    }else if(resultado2 == 0){
        printf("ERRO: Lista Cheia!\n");
    }else if(resultado2 == 1){
        printf("Insercao Realizada!\n");
    }
    
    //JOGO #3
    int resultado3 = inserir_jogo_no_final(li, jogo3);
    if( resultado3 == -1){
        printf("ERRO: Lista invalida!\n");
    }else if(resultado3 == 0){
        printf("ERRO: Lista Cheia!\n");
    }else if(resultado3 == 1){
        printf("Insercao Realizada!\n");
    }

    printf("Tamanho atual da lista: %d\n", consulta_tamanho(li));
    
    //VERIFICANDO SE A LISTA ESTA VAZIA
    int resultado_lista_vazia = lista_vazia(li);
    if(resultado_lista_vazia == 1){
        printf("Lista Vazia!\n");
    }else if(resultado_lista_vazia == -1){
        printf("ERRO: Lista Invalida!\n");
    }else{
        printf("A Lista nao esta vazia!\n");
    }

    //VERIFICANDO SE A LISTA ESTA CHEIA
    int resultado_lista_cheia = lista_cheia(li);
    if(resultado_lista_cheia == 1){
        printf("Lista Cheia!\n");
    }else if(resultado_lista_cheia == -1){
        printf("ERRO: Lista Invalida!\n");
    }else{
        printf("A Lista nao esta cheia!\n");
    }

    //LIBERA A LISTA
    liberar_lista(li);

    return 0;
}

/*
1. Quando a lista acabou de ser criada, quanto vale qtd?
qtd vale 0 inicio.

2. Se qtd vale 0, em qual índice será armazenado o primeiro jogo?
no primeiro indice que é o indice[0], ja que a lista ainda esta vazia,
entao deve ser inserido no primeiro espaco vazio.

3. Depois de três inserções bem-sucedidas, quanto vale qtd?
qtd passa a valer 3.

4. Se qtd vale 6, qual é o último índice ocupado?
Se qtd vale 6, o último índice ocupado é o índice 5,
porque os índices começam em 0. Assim, o último índice ocupado é
sempre qtd - 1.

5. Se qtd vale 6, qual é a próxima posição disponível?
A próxima posição livre é o índice 6. Ela corresponde à 7ª posição
física do vetor.

6. Qual é a diferença entre qtd e a capacidade máxima da lista?
qtd representa a quantidade atual de elementos válidos armazenados na
lista e varia durante a execução. MAX representa a capacidade máxima 
fixa da lista, que neste caso é 10.
*/