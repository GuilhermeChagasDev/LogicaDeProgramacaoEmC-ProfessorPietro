#ifndef LISTA_H
#define LISTA_H

#define N 60

typedef struct Veiculo{
    int codigo;
    char modelo[N];
    double preco;
}Veiculo;

typedef struct Lista Lista;

//CRIA UMA LISTA
Lista *criar_lista();

//LIBERA A LISTA
void liberar_lista(Lista *li);

//CONSULTA O TAMANHO DA LISTA
int consultar_tamanho_lista(Lista *li);

//VERIFICA SE A LISTA ESTA VAZIA
int verificar_lista_vazia(Lista *li);

//VERIFICA SE A LISTA ESTA CHEIA
int verificar_lista_cheia(Lista *li);

//INSERIR UM ELEMENTO NO FINAL DA LISTA
int inserir_final_lista(Lista *li, Veiculo veiculo);

//INSERIR UM ELEMENTO NO INICIO DA LISTA
int inserir_inicio_lista(Lista *li, Veiculo veiculo);

//INSERIR DE FORMA ORDENADA ATRAVES DO CODIGO DE VEICULO
int inserir_ordenado_por_codigo(Lista *li, Veiculo veiculo);

//REMOVE UM ELEMENTO DO FINAL DA LISTA
int remover_final_lista(Lista *li);

//REMOVE UM ELEMENTO DO INICIO DA LISTA
int remover_inicio_lista(Lista *li);

//REMOVE UM ELEMENTO PELO CODIGO DO VEICULO
int remover_por_codigo_veiculo(Lista *li, int codigo);

//CONSULTANDO ELEMENTO POR POSICAO
int consultar_lista_por_posicao(Lista *li, int posicao, Veiculo *encontrado);

//CONSULTANDO UM ELEMENTO POR CONTEUDO UTILIZANDO CODIGO DO VEICULO
int consultar_lista_por_conteudo_por_codigo(Lista *li, int codigo, Veiculo *encontrado);

#endif