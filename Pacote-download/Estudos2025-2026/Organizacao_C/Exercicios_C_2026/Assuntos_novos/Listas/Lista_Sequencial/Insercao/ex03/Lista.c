#include <stdlib.h>
#include "Lista.h"

#define MAX 12

struct Lista{
    int qtd;
    Livro dados[MAX];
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

//CONSULTA O TAMANHO ATUAL DA LISTA
int consultar_tamanho_da_lista(Lista *li){
    if(li == NULL){
        return -1;
    }
    return li->qtd;
}

//VERIFICA SE A LISTA ESTA VAZIA
int conferir_lista_vazia(Lista *li){
    if(li == NULL){
        return -1;
    }
    return (li->qtd == 0);
}

//VERIFICA SE A LISTA ESTA CHEIA
int conferir_lista_cheia(Lista *li){
    if(li == NULL){
        return -1;
    }
    return (li->qtd == MAX);
}

//INSERE UM LIVRO NO FINAL DA LISTA
int inserir_final_lista(Lista *li, Livro livro){
    if(li == NULL){
        return -1;
    }else if(conferir_lista_cheia(li) == 1){
        return 0;
    }
    li->dados[li->qtd] = livro;
    li->qtd++;
    return 1;
}

//INSERE UM LIVRO NO INICIO DA LISTA
int inserir_inicio_lista(Lista *li, Livro livro){
    if(li == NULL){
        return -1;
    }else if(conferir_lista_cheia(li) == 1){
        return 0;
    }
    for(int i=li->qtd-1; i>=0; i--){
        li->dados[i+1] = li->dados[i];
    }
    li->dados[0] = livro;
    li->qtd++;
    return 1;
}

//INSERE NA LISTA DE FORMA ORDENADA
int inserir_lista_ordenada(Lista *li, Livro livro){
    if(li == NULL){
        return -1;
    }else if(conferir_lista_cheia(li) == 1){
        return 0;
    }
    
    int k = 0;

    while(k<li->qtd && li->dados[k].codigo < livro.codigo){
        k++;
    }

    for(int i=li->qtd-1; i>=k; i--){
        li->dados[i+1] = li->dados[i];
    }
    li->dados[k] = livro;
    li->qtd++;
    return 1;
}