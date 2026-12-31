#include <stdlib.h>
#include "Lista.h"

#define MAX 12

struct Lista{
    int qtd;
    Produto dados[MAX];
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
int consulta_tamanho_lista(Lista *li){
    if(li == NULL){
        return -1;
    }
    return li->qtd;
}

//VERIFICA SE A LISTA ESTA VAZIA
int verifica_lista_vazia(Lista *li){
    if(li == NULL){
        return -1;
    }
    return (li->qtd == 0);
}

//VERIFICA SE A LISTA ESTA CHEIA
int verifica_lista_cheia(Lista *li){
    if(li == NULL){
        return -1;
    }
    return (li->qtd == MAX);
}

//INSERIR UM ELEMENTO NO FINAL
int inserir_final_lista(Lista *li, Produto produto){
    if(li == NULL){
        return -1;
    }else if(verifica_lista_cheia(li) == 1){
        return 0;
    }
    li->dados[li->qtd] = produto;
    li->qtd++;
    return 1;
}

//CONSULTA POR CONTEUDO PELO CODIGO
int consulta_produto_por_codigo(Lista *li, int codigo, Produto *encontrado){
    if(li == NULL){
        return -1;
    }
    
    int i=0;
    while(i<li->qtd && li->dados[i].codigo != codigo){
        i++;
    }

    if(i == li->qtd){
        return 0;
    }
    *encontrado = li->dados[i];
    return 1;
}

//CONSULTA POR POSICAO
int consultar_por_posicao(Lista *li, int posicao, Produto *encontrado){
    if(li == NULL || posicao <= 0 || posicao > li->qtd){
        return -1;
    }
    *encontrado = li->dados[posicao - 1];
    return 1;
}