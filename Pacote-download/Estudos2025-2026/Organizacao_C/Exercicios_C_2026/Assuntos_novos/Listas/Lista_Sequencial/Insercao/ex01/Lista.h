#ifndef LISTA_H
#define LISTA_H

#define N 60

typedef struct Jogo{
    int codigo;
    char nome[N];
    double preco;
}Jogo;

typedef struct Lista Lista;

//CRIA LISTA
Lista *criar_lista();

//LIBERA LISTA
void liberar_lista(Lista *li);

//CONSULTA O TAMANHO ATUAL DA LISTA
int consulta_tamanho(Lista *li);

//VERIFICA SE ESTA VAZIA
int lista_vazia(Lista *li);

//VERIFICA SE ESTA CHEIA
int lista_cheia(Lista *li);

//INSERIR UM JOGO NO FINAL
int inserir_jogo_no_final(Lista *li, Jogo j);

#endif