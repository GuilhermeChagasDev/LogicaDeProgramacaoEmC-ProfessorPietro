#include <stdlib.h>
#include "Lista.h"

#define MAX 10

struct Lista{
    int qtd;
    Jogo dados[MAX];
};

//CRIA LISTA
Lista *criar_lista(){
    Lista *li = malloc(sizeof(Lista));
    if(li != NULL){
        li->qtd = 0;
    }
    return li;
}

//LIBERA LISTA
void liberar_lista(Lista *li){
    free(li);
}

//CONSULTA TAMANHO ATUAL
int consulta_tamanho(Lista *li){
    if(li == NULL){
        return -1;
    }
    return li->qtd;
}

//VERIFICA SE ESTA VAZIA
int lista_vazia(Lista *li){
    if(li == NULL){
        return -1;
    }
    return (li->qtd == 0);
}

//VERIFICA SE ESTA CHEIA
int lista_cheia(Lista *li){
    if(li == NULL){
        return -1;
    }
    return (li->qtd == MAX);
}

//INSERIR UM JOGO NO FINAL
int inserir_jogo_no_final(Lista *li, Jogo j){
    if(li == NULL){
        return -1;
    }
    else if(lista_cheia(li) == 1){
        return 0;
    }else{
        li->dados[li->qtd] = j;
        li->qtd++;
        return 1;
    }
}