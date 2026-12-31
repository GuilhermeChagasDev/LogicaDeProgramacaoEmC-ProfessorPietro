#include <stdio.h>
#include <stdlib.h>
#include "Lista.h"

int main(){

    Lista *li = cria_lista();
    if(li == NULL){
        printf("ERRO: Sem memoria!\n");
        exit(1);
    }

    //VERIFICA TAMANHO ATUAL DA LISTA
    printf("A lista possui o tamanho atual: %d\n", consultar_tamanho(li));

    //VERIFICACAO SE A LISTA ESTA VAZIA
    if(verifica_lista_vazia(li) == 1){
        printf("A lista esta vazia!\n");
    }else{
        printf("A lista nao esta vazia!\n");
    }

    //VERIFICA SE A LISTA ESTA CHEIA
    if(verifica_lista_cheia(li) == 1){
        printf("A lista esta cheia!\n");
    }else{
        printf("A lista nao esta cheia!\n");
    }

    //LIBERA A LISTA
    liberar_lista(li);

    return 0;
}