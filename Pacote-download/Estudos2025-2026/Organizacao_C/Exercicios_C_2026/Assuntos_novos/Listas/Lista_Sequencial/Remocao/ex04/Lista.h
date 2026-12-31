#ifndef LISTA_H
#define LISTA_H

#define N 60

typedef struct Jogo{
    int codigo;
    char nome[N];
    double preco;
}Jogo;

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
int inserir_final_lista(Lista *li, Jogo jogo);

//REMOVE O ELEMENTO DO INICIO DA LISTA
int remover_inicio_lista(Lista *li);

//REMOVE O ELEMENTO DO FINAL DA LISTA
int remover_final_lista(Lista *li);

//REMOVE UM ELEMENTO POR CODIGO
int remover_por_codigo(Lista *li, int codigo);

#endif