#ifndef LISTA_H
#define LISTA_H

#define N 80

typedef struct Livro{
    int codigo;
    char titulo[N];
    double preco;
}Livro;

typedef struct Lista Lista;

//CRIA LISTA
Lista *criar_lista();

//LIBERA A LISTA
void liberar_lista(Lista *li);

//CONSULTA O TAMANHO ATUAL DA LISTA
int consultar_tamanho_da_lista(Lista *li);

//VERIFICA SE A LISTA ESTA VAZIA
int conferir_lista_vazia(Lista *li);

//VERIFICA SE A LISTA ESTA CHEIA
int conferir_lista_cheia(Lista *li);

//INSERE UM LIVRO NO FINAL DA LISTA
int inserir_final_lista(Lista *li, Livro livro);

//INSERE UM LIVRO NO INICIO DA LISTA
int inserir_inicio_lista(Lista *li, Livro livro);

//INSERE NA LISTA DE FORMA ORDENADA
int inserir_lista_ordenada(Lista *li, Livro livro);

#endif