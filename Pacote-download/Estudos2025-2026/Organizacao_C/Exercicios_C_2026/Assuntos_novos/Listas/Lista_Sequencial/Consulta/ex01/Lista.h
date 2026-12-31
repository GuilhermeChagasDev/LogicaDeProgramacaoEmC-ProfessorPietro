#ifndef LISTA_H
#define LISTA_H

#define N 80

typedef struct Livro{
    int codigo;
    char titulo[N];
    double preco;
}Livro;

typedef struct Lista Lista;

//CRIA UMA LISTA
Lista *criar_lista();

//LIBERA A LISTA
void liberar_lista(Lista *li);

//CONSULTA O TAMANHO DA LISTA
int consultar_tamanho_lista(Lista *li);

//VERIFICA SE A LISTA ESTA VAZIA
int consultar_lista_vazia(Lista *li);

//VERIFICA SE A LISTA ESTA CHEIA
int consultar_lista_cheia(Lista *li);

//INSERIR ELEMENTO NO FINAL DA LISTA
int inserir_final_lista(Lista *li, Livro livro);

//CONSULTAR ELEMENTO DA LISTA PELA POSICAO
int consultar_elemento_posicao(Lista *li, int posicao, Livro *encontrado);

#endif