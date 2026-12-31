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
int consulta_tamanho_lista(Lista *li);

//VERIFICA SE A LISTA ESTA VAZIA
int verifica_lista_vazia(Lista *li);

//VERIFICA SE A LISTA ESTA CHEIA
int verifica_lista_cheia(Lista *li);

//INSERIR UM ELEMENTO NO FINAL
int inserir_final_lista(Lista *li, Produto produto);

//CONSULTA POR CONTEUDO PELO CODIGO
int consulta_produto_por_codigo(Lista *li, int codigo, Produto *encontrado);

//CONSULTA POR POSICAO
int consultar_por_posicao(Lista *li, int posicao, Produto *encontrado);

#endif