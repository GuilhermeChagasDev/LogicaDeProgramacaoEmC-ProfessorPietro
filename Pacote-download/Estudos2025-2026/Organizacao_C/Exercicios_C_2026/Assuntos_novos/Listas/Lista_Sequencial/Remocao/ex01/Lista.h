#ifndef LISTA_H
#define LISTA_H

#define N 60

typedef struct Produto{
    int codigo;
    char nome[N];
    double preco;
}Produto;


typedef struct Lista Lista;

//CRIA UMA LISTA
Lista *criar_lista();

//LIBERA A LISTA
void liberar_lista(Lista *li);

//CONSULTA O TAMANHO DA LISTA
int consultar_tamanho_lista(Lista *li);

//CONSULTA SE A LISTA ESTA VAZIA
int consultar_lista_vazia(Lista *li);

//CONSULTA SE A LISTA ESTA CHEIA
int consultar_lista_cheia(Lista *li);

//INSERE UM ELEMENTO NO FINAL DA LISTA
int inserir_no_final(Lista *li, Produto produto);

//REMOVER UM ELEMENTO DO FINAL DA LISTA
int remover_no_final(Lista *li);

#endif