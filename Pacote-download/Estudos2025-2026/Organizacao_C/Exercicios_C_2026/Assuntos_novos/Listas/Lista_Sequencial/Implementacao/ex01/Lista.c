#include <stdlib.h>
#include "Lista.h"

struct Lista{
    int qtd;
    Produto dados_na_lista[MAX];
};

//CRIA LISTA
Lista *cria_lista(){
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

//CONSULTA O TAMANAHO ATUAL DA LISTA
int consultar_tamanho(Lista *li){
    if(li == NULL){
        return -1;
    }
    return li->qtd;
}

//VERIFICA SE A LISTA ESTÁ VAZIA
int verifica_lista_vazia(Lista *li){
    if(li == NULL){
        return -1;
    }
    return (li->qtd == 0);
}

//VERIFICA SE A LISTA ESTÁ CHEIA
int verifica_lista_cheia(Lista *li){
    if(li == NULL){
        return -1;
    }
    return (li->qtd == MAX);
}