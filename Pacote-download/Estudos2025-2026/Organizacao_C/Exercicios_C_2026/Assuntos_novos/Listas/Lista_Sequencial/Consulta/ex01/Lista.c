#include <stdlib.h>
#include "Lista.h"

#define MAX 10

struct Lista{
    int qtd;
    Livro dados[MAX];
};

//CRIA UMA LISTA
Lista *criar_lista(){
    Lista *li =  malloc(sizeof(Lista));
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

//INSERIR ELEMENTO NO FINAL DA LISTA
int inserir_final_lista(Lista *li, Livro livro){
    if(li == NULL){
        return -1;
    }else if(consultar_lista_cheia(li) == 1){
        return 0;
    }
    li->dados[li->qtd] = livro;
    li->qtd++;
    return 1;
}

//CONSULTAR ELEMENTO DA LISTA PELA POSICAO
int consultar_elemento_posicao(Lista *li, int posicao, Livro *encontrado){
    if(li == NULL || posicao <= 0 || posicao > li->qtd){
        return -1;
    }
    *encontrado = li->dados[posicao-1];
    return 1;
}