#ifndef LISTA_H
#define LISTA_H

#define MAX 20

typedef struct Produto{
    char codigo[100];
    double preco;
}Produto;

typedef struct Lista Lista;

//CRIA LISTA
Lista *cria_lista();

//LIBERA LISTA
void liberar_lista(Lista *li);

//CONSULTA O TAMANAHO ATUAL DA LISTA
int consultar_tamanho(Lista *li);

//VERIFICA SE A LISTA ESTÁ VAZIA
int verifica_lista_vazia(Lista *li);

//VERIFICA SE A LISTA ESTÁ CHEIA
int verifica_lista_cheia(Lista *li);

#endif