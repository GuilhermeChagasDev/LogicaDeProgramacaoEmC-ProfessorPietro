#include <stdlib.h>
#include "Lista.h"

#define MAX 15

struct Lista{
    int qtd;
    Veiculo dados[MAX];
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
int verificar_lista_vazia(Lista *li){
    if(li ==  NULL){
        return -1;
    }
    return (li->qtd == 0);
}

//VERIFICA SE A LISTA ESTA CHEIA
int verificar_lista_cheia(Lista *li){
    if(li == NULL){
        return -1;
    }
    return (li->qtd == MAX);
}

//INSERIR UM ELEMENTO NO FINAL DA LISTA
int inserir_final_lista(Lista *li, Veiculo veiculo){
    if(li == NULL){
        return -1;
    }else if(verificar_lista_cheia(li) == 1){
        return 0;
    }
    li->dados[li->qtd] = veiculo;
    li->qtd++;
    return 1;
}

//INSERIR UM ELEMENTO NO INICIO DA LISTA
int inserir_inicio_lista(Lista *li, Veiculo veiculo){
    if(li == NULL){
        return -1;
    }else if(verificar_lista_cheia(li) == 1){
        return 0;
    }
    
    for(int i=li->qtd-1; i>=0; i--){
        li->dados[i+1] = li->dados[i];
    }
    li->dados[0] = veiculo;
    li->qtd++;
    return 1;
}

//INSERIR DE FORMA ORDENADA ATRAVES DO CODIGO DE VEICULO
int inserir_ordenado_por_codigo(Lista *li, Veiculo veiculo){
    if(li == NULL){
        return -1;
    }else if(verificar_lista_cheia(li) == 1){
        return 0;
    }

    int k = 0;
    while(k < li->qtd && li->dados[k].codigo < veiculo.codigo){
        k++;
    }

    for(int i=li->qtd-1; i>=k; i--){
        li->dados[i+1] = li->dados[i];
    }
    li->dados[k] = veiculo;
    li->qtd++;
    return 1;
}

//REMOVE UM ELEMENTO DO FINAL DA LISTA
int remover_final_lista(Lista *li){
    if(li == NULL){
        return -1;
    }else if(verificar_lista_vazia(li) == 1){
        return 0;
    }
    li->qtd--;
    return 1;
}

//REMOVE UM ELEMENTO DO INICIO DA LISTA
int remover_inicio_lista(Lista *li){
    if(li == NULL){
        return -1;
    }else if(verificar_lista_vazia(li) == 1){
        return 0;
    }

    for(int i=0; i<li->qtd-1; i++){
        li->dados[i] = li->dados[i+1];
    }
    li->qtd--;
    return 1;
}

//REMOVE UM ELEMENTO PELO CODIGO DO VEICULO
int remover_por_codigo_veiculo(Lista *li, int codigo){
    if(li == NULL){
        return -1;
    }else if(verificar_lista_vazia(li) == 1){
        return 0;
    }

    int k = 0;
    while(k < li->qtd && li->dados[k].codigo != codigo){
        k++;
    }

    if(k == li->qtd){
        return 2;
    }

    for(int i=k; i<li->qtd-1; i++){
        li->dados[i] = li->dados[i+1];
    }
    li->qtd--;
    return 1;
}

//CONSULTANDO ELEMENTO POR POSICAO
int consultar_lista_por_posicao(Lista *li, int posicao, Veiculo *encontrado){
    if(li == NULL || posicao <= 0 || posicao > li->qtd){
        return -1;
    }

    *encontrado = li->dados[posicao - 1];
    return 1;
}

//CONSULTANDO UM ELEMENTO POR CONTEUDO UTILIZANDO CODIGO DO VEICULO
int consultar_lista_por_conteudo_por_codigo(Lista *li, int codigo, Veiculo *encontrado){
    if(li == NULL){
        return -1;
    }

    if(encontrado == NULL){
        return 2;
    }

    int i = 0;
    while(i < li->qtd && li->dados[i].codigo != codigo){
        i++;
    }

    if(i == li->qtd){
        return 0;
    }

    *encontrado = li->dados[i];
    return 1;
}