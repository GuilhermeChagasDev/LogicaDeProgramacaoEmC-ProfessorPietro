#include <stdlib.h>
#include "Lista.h"

#define MAX 12

struct Lista{
    int qtd;
    Filme dados[MAX];
};

//CRIA UMA LISTA
Lista *criar_lista(){
    Lista *li = malloc(sizeof(Lista));
    if(li != NULL){
        li->qtd = 0;
    }
    return li;
}

//LIBERA A LISTA
void liberar_lista(Lista *li){
    free(li);
}

//CONSULTA O TAMANHO DA LISTA
int consultar_tamanho_lista(Lista *li){
    if(li == NULL){
        return -1;
    }
    return li->qtd;
}

//VERIFICA SE A LISTA ESTA VAZIA
int consultar_lista_vazia(Lista *li){
    if(li == NULL){
        return -1;
    }
    return (li->qtd == 0);
}

//VERIFICA SE A LISTA ESTA CHEIA
int consultar_lista_cheia(Lista *li){
    if(li == NULL){
        return -1;
    }
    return (li->qtd == MAX);
}

//INSERE UM ELEMENTO NO FINAL DA LISTA
int inserir_final_lista(Lista *li, Filme filme){
    if(li == NULL){
        return -1;
    }else if(consultar_lista_cheia(li) == 1){
        return 0;
    }
    li->dados[li->qtd] = filme;
    li->qtd++;
    return 1;
}

//REMOVE UM ELEMENTO DO INICIO DA LISTA
int remover_inicio_lista(Lista *li){
    if(li == NULL){
        return -1;
    }else if(consultar_lista_vazia(li) == 1){
        return 0;
    }

    for(int i=0; i<li->qtd-1; i++){
        li->dados[i] = li->dados[i+1];
    }
    li->qtd--;
    return 1;
}