#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "Lista.h"

void preencher_veiculo(Veiculo *veiculo, int codigo, char modelo[], double preco){
    veiculo->codigo = codigo;
    strcpy(veiculo->modelo, modelo);
    veiculo->preco = preco;
}

int main(){

    //PARTE 1 DO PROGRAMA
    printf("\n===============PARTE 1 DO PROGRAMA===============\n");

    //CRIANDO A PRIMEIRA LISTA
    Lista *li = criar_lista();
    if(li == NULL){
        printf("ERRO: Sem memoria!\n");
        exit(1);
    }

    Veiculo v1, v2, v3, v4, v5, v6, v7, encontrado;

    //PREENCHENDO OS VEICULOS DA PRIMEIRA LISTA
    //VEICULO #01
    preencher_veiculo(&v1, 35, "BMW", 250000.0);
    //VEICULO #02
    preencher_veiculo(&v2, 120, "FERRARI", 550000.0);
    //VEICULO #03
    preencher_veiculo(&v3, 18, "GOL", 50000.0);
    //VEICULO #04
    preencher_veiculo(&v4, 74, "MERCEDES", 150000.0);
    //VEICULO #05
    preencher_veiculo(&v5, 250, "OPALA", 100000.0);
    //VEICULO #06
    preencher_veiculo(&v6, 10, "HONDA CIVIC", 350000.0);
    //VEICULO #07
    preencher_veiculo(&v7, 1000, "CELTA", 20000.0);

    //AREA DE INSERCOES
    printf("\n===============AREA DE INSERCOES===============\n");

    //INSERCAO DO VEICULO #01
    printf("\n---------------INSERSAO NO INICIO---------------\n");

    int result_inserindo_inicio = inserir_inicio_lista(li, v1);
    if(result_inserindo_inicio == -1){
        printf("Lista Invalida!\n");
    }else if(result_inserindo_inicio == 0){
        printf("Lista Cheia!\n");
    }else{
        printf("Insercao do v1 realizada no inicio da lista!\n");
        printf("------------------------------------------------\n");
    }

    //INSERINDO DADOS NO FINAL DA LISTA
    printf("\n---------------INSERCAO NO FINAL---------------\n");

    //INSERCAO DO VEICULO #02
    int result_inserindo_final = inserir_final_lista(li, v2);
    if(result_inserindo_final == -1){
        printf("Lista Invalida!\n");
    }else if(result_inserindo_final == 0){
        printf("Lista Cheia!\n");
    }else{
        printf("Insercao do v2 realizada no final da lista!\n");
        printf("-----------------------------------------------\n");
    }

    //INSERCAO DO VEICULO #03
    result_inserindo_final = inserir_final_lista(li, v3);
    if(result_inserindo_final == -1){
        printf("Lista Invalida!\n");
    }else if(result_inserindo_final == 0){
        printf("Lista Cheia!\n");
    }else{
        printf("Insercao do v3 realizada no final da lista!\n");
        printf("-----------------------------------------------\n");
    }

    //INSERCAO DO VEICULO #04
    result_inserindo_final = inserir_final_lista(li, v4);
    if(result_inserindo_final == -1){
        printf("Lista Invalida!\n");
    }else if(result_inserindo_final == 0){
        printf("Lista Cheia!\n");
    }else{
        printf("Insercao do v4 realizada no final da lista!\n");
        printf("-----------------------------------------------\n");
    }

    //INSERCAO DO VEICULO #05
    result_inserindo_final = inserir_final_lista(li, v5);
    if(result_inserindo_final == -1){
        printf("Lista Invalida!\n");
    }else if(result_inserindo_final == 0){
        printf("Lista Cheia!\n");
    }else{
        printf("Insercao do v5 realizada no final da lista!\n");
        printf("-----------------------------------------------\n");
    }

    //INSERCAO DO VEICULO #06
    result_inserindo_final = inserir_final_lista(li, v6);
    if(result_inserindo_final == -1){
        printf("Lista Invalida!\n");
    }else if(result_inserindo_final == 0){
        printf("Lista Cheia!\n");
    }else{
        printf("Insercao do v6 realizada no final da lista!\n");
        printf("-----------------------------------------------\n");
    }

    //INSERCAO DO VEICULO #07
    result_inserindo_final = inserir_final_lista(li, v7);
    if(result_inserindo_final == -1){
        printf("Lista Invalida!\n");
    }else if(result_inserindo_final == 0){
        printf("Lista Cheia!\n");
    }else{
        printf("Insercao do v7 realizada no final da lista!\n");
        printf("-----------------------------------------------\n");
    }
    printf("=================================================\n");

    //AREA DE CONSULTAS
    printf("\n===============AREA DE CONSULTAS===============\n");
    
    //CONSULTANDO A PRIMEIRA POSICAO
    printf("\n---------------CONSULTA PRIMEIRA POSICAO---------------\n");
    int result_consulta = consultar_lista_por_posicao(li, 1, &encontrado);
    if(result_consulta == -1){
        printf("ERRO!\n");
    }else{
        printf("Modelo do veiculo: %s\n", encontrado.modelo);
        printf("Codigo do veiculo: %d\n", encontrado.codigo);
        printf("Preco do veiculo: R$%.2f\n", encontrado.preco);
        printf("-------------------------------------------------------\n");
    }

    //CONSULTA DE UMA POSICAO INTERMEDIARIA
    printf("\n---------------CONSULTA POSICAO INTERMEDIARIA---------------\n");
    result_consulta = consultar_lista_por_posicao(li, 4, &encontrado);
    if(result_consulta == -1){
        printf("ERRO!\n");
    }else{
        printf("Modelo do veiculo: %s\n", encontrado.modelo);
        printf("Codigo do veiculo: %d\n", encontrado.codigo);
        printf("Preco do veiculo: R$%.2f\n", encontrado.preco);
        printf("------------------------------------------------------------\n");
    }

    //CONSULTA DE POSICAO INVALIDA
    printf("\n---------------CONSULTA POSICAO INVALIDA---------------\n");
    result_consulta = consultar_lista_por_posicao(li, 15, &encontrado);
    if(result_consulta == -1){
        printf("ERRO!\n");
        printf("-------------------------------------------------------\n");
    }else{
        printf("Modelo do veiculo: %s\n", encontrado.modelo);
        printf("Codigo do veiculo: %d\n", encontrado.codigo);
        printf("Preco do veiculo: R$%.2f\n", encontrado.preco);
        printf("-------------------------------------------------------\n");
    }

    //CONSULTA DE UM CODIGO EXISTENTE POR CONTEUDO
    printf("\n---------------CONSULTA POR CODIGO EXISTENTE---------------\n");
    result_consulta = consultar_lista_por_conteudo_por_codigo(li, 35, &encontrado);
    if(result_consulta == -1){
        printf("Lista Invalida!\n");
        printf("-----------------------------------------------------------\n");
    }else if(result_consulta == 0){
        printf("Elemento nao encontrado!\n");
        printf("-----------------------------------------------------------\n");
    }else if(result_consulta == 2){
        printf("Elemento invalido!\n");
        printf("-----------------------------------------------------------\n");
    }else{
        printf("Modelo do veiculo: %s\n", encontrado.modelo);
        printf("Codigo do veiculo: %d\n", encontrado.codigo);
        printf("Preco do veiculo: R$%.2f\n", encontrado.preco);
        printf("-----------------------------------------------------------\n");
    }

    //CONSULTA DE UM CODIGO INEXISTENTE POR CONTEUDO
    printf("-------------------------------------------------------------\n");
    printf("\n---------------CONSULTA POR CODIGO INEXISTENTE---------------\n");
    result_consulta = consultar_lista_por_conteudo_por_codigo(li, 5000, &encontrado);
    if(result_consulta == -1){
        printf("Lista Invalida!\n");
        printf("-------------------------------------------------------------\n");
    }else if(result_consulta == 0){
        printf("Elemento nao encontrado!\n");
        printf("-------------------------------------------------------------\n");
    }else if(result_consulta == 2){
        printf("Elemento invalido!\n");
        printf("-------------------------------------------------------------\n");
    }else{
        printf("Modelo do veiculo: %s\n", encontrado.modelo);
        printf("Codigo do veiculo: %d\n", encontrado.codigo);
        printf("Preco do veiculo: R$%.2f\n", encontrado.preco);
        printf("-------------------------------------------------------------\n");
    }

    //AREA DE REMOCOES
    printf("\n===============AREA DE REMOCOES===============\n");

    //REMOVENDO UM ELEMENTO NO INICIO DA LISTA
    printf("\n----------REMOVENDO PRIMEIRO ELEMENTO----------\n");
    int result_remocao_inicio = remover_inicio_lista(li);
    if(result_remocao_inicio == -1){
        printf("Lista Invalida!\n");
        printf("-----------------------------------------------\n");
    }else if(result_remocao_inicio == 0){
        printf("Lista Vazia!\n");
        printf("-----------------------------------------------\n");
    }else{
        printf("REMOCAO DO PRIMEIRO ELEMENTO REALIZADA!\n");
        printf("-----------------------------------------------\n");
    }

    //REMOVENDO UM ELEMENTO NO FINAL DA LISTA
    printf("\n----------REMOVENDO ULTIMO ELEMENTO----------\n");
    int result_remocao_final = remover_final_lista(li);
    if(result_remocao_final == -1){
        printf("Lista Invalida!\n");
        printf("-----------------------------------------------\n");
    }else if(result_remocao_final == 0){
        printf("Lista Vazia!\n");
        printf("-----------------------------------------------\n");
    }else{
        printf("REMOCAO DO ULTIMO ELEMENTO REALIZADA!\n");
        printf("-----------------------------------------------\n");
    }

    //REMOVENDO POR CONTEUDO ATRAVES DE UM CODIGO EXISTENTE
    printf("\n----------REMOVENDO POR CODIGO EXISTENTE----------\n");
    int result_remocao_por_codigo = remover_por_codigo_veiculo(li, 74);
    if(result_remocao_por_codigo == -1){
        printf("Lista Invalida!\n");
        printf("--------------------------------------------------\n");
    }else if(result_remocao_por_codigo == 0){
        printf("Lista Vazia!\n");
        printf("--------------------------------------------------\n");
    }else if(result_remocao_por_codigo == 2){
        printf("Codigo nao encontrado!\n");
        printf("--------------------------------------------------\n");
    }else{
        printf("REMOCAO POR CODIGO EXISTENTE REALIZADA!\n");
        printf("--------------------------------------------------\n");
    }

    //REMOVENDO POR CONTEUDO ATRAVES DE UM CODIGO INEXISTENTE
    printf("\n----------REMOVENDO POR CODIGO INEXISTENTE----------\n");
    int result_remocao_por_codigo_inexistente = remover_por_codigo_veiculo(li, 5000);
    if(result_remocao_por_codigo_inexistente == -1){
        printf("Lista Invalida!\n");
        printf("----------------------------------------------------\n");
    }else if(result_remocao_por_codigo_inexistente == 0){
        printf("Lista Vazia!\n");
        printf("----------------------------------------------------\n");
    }else if(result_remocao_por_codigo_inexistente == 2){
        printf("Codigo nao encontrado!\n");
        printf("----------------------------------------------------\n");
    }else{
        printf("REMOCAO POR CODIGO INEXISTENTE REALIZADA!\n");
        printf("----------------------------------------------------\n");
    }

    //AREA DE CONSULTAS POS REMOCOES
    printf("\n===============AREA DE CONSULTAS POS REMOCOES===============\n");

    /*ITENS QUE FORAM REMOVIDOS:
    1 - BMW primeira posicao
    2 - CELTA ultima posicao
    3 - MERCEDES posicao 4
    */

    //CONSULTANDO POR POSICAO
    printf("\n----------CONSULTANDO TODOS POR POSICAO----------\n");

    //POSICAO #1
    printf("PRIMEIRA POSICAO: \n");
    int result_consulta_pos_remocao = consultar_lista_por_posicao(li, 1, &encontrado);
    if(result_consulta_pos_remocao == -1){
        printf("ERRO!\n");
        printf("-------------------------------------------------\n");
    }else{
        printf("Modelo do veiculo: %s\n", encontrado.modelo);
        printf("Codigo do veiculo: %d\n", encontrado.codigo);
        printf("Preco do veiculo: R$%.2f\n", encontrado.preco);
        printf("-------------------------------------------------\n");
    }

    //POSICAO #2
    printf("SEGUNDA POSICAO: \n");
    result_consulta_pos_remocao = consultar_lista_por_posicao(li, 2, &encontrado);
    if(result_consulta_pos_remocao == -1){
        printf("ERRO!\n");
        printf("-------------------------------------------------\n");
    }else{
        printf("Modelo do veiculo: %s\n", encontrado.modelo);
        printf("Codigo do veiculo: %d\n", encontrado.codigo);
        printf("Preco do veiculo: R$%.2f\n", encontrado.preco);
        printf("-------------------------------------------------\n");
    }

    //POSICAO #3
    printf("TERCEIRA POSICAO: \n");
    result_consulta_pos_remocao = consultar_lista_por_posicao(li, 3, &encontrado);
    if(result_consulta_pos_remocao == -1){
        printf("ERRO!\n");
        printf("-------------------------------------------------\n");
    }else{
        printf("Modelo do veiculo: %s\n", encontrado.modelo);
        printf("Codigo do veiculo: %d\n", encontrado.codigo);
        printf("Preco do veiculo: R$%.2f\n", encontrado.preco);
        printf("-------------------------------------------------\n");
    }

    //POSICAO #4
    printf("QUARTA POSICAO: \n");
    result_consulta_pos_remocao = consultar_lista_por_posicao(li, 4, &encontrado);
    if(result_consulta_pos_remocao == -1){
        printf("ERRO!\n");
        printf("-------------------------------------------------\n");
    }else{
        printf("Modelo do veiculo: %s\n", encontrado.modelo);
        printf("Codigo do veiculo: %d\n", encontrado.codigo);
        printf("Preco do veiculo: R$%.2f\n", encontrado.preco);
        printf("-------------------------------------------------\n");
    }

    //POSICAO #5
    printf("QUINTA POSICAO: \n");
    result_consulta_pos_remocao = consultar_lista_por_posicao(li, 5, &encontrado);
    if(result_consulta_pos_remocao == -1){
        printf("ERRO!\n");
        printf("-------------------------------------------------\n");
    }else{
        printf("Modelo do veiculo: %s\n", encontrado.modelo);
        printf("Codigo do veiculo: %d\n", encontrado.codigo);
        printf("Preco do veiculo: R$%.2f\n", encontrado.preco);
        printf("-------------------------------------------------\n");
    }

    //POSICAO #6
    printf("SEXTA POSICAO: \n");
    result_consulta_pos_remocao = consultar_lista_por_posicao(li, 6, &encontrado);
    if(result_consulta_pos_remocao == -1){
        printf("ERRO!\n");
        printf("-------------------------------------------------\n");
    }else{
        printf("Modelo do veiculo: %s\n", encontrado.modelo);
        printf("Codigo do veiculo: %d\n", encontrado.codigo);
        printf("Preco do veiculo: R$%.2f\n", encontrado.preco);
        printf("-------------------------------------------------\n");
    }

    //POSICAO #7
    printf("SETIMA POSICAO: \n");
    result_consulta_pos_remocao = consultar_lista_por_posicao(li, 7, &encontrado);
    if(result_consulta_pos_remocao == -1){
        printf("ERRO!\n");
        printf("-------------------------------------------------\n");
    }else{
        printf("Modelo do veiculo: %s\n", encontrado.modelo);
        printf("Codigo do veiculo: %d\n", encontrado.codigo);
        printf("Preco do veiculo: R$%.2f\n", encontrado.preco);
        printf("-------------------------------------------------\n");
    }

    //LIBERANDO A PRIMEIRA LISTA
    liberar_lista(li);

    printf("\n=================================================\n");

    //PARTE 2 DO PROGRAMA
    printf("\n===============PARTE 2 DO PROGRAMA===============\n");

    //CRIANDO A SEGUNDA LISTA
    Lista *li2 = criar_lista();
    if(li2 == NULL){
        printf("ERRO: Sem memoria!\n");
        exit(1);
    }

    Veiculo vv1, vv2, vv3, vv4, vv5, vv6, vv7, encontrado2;

    //PREENCHENDO OS VEICULOS DA SEGUNDA LISTA
    //VEICULO #01
    preencher_veiculo(&vv1, 80, "LAMBORGUINI", 1000000.0);
    //VEICULO #02
    preencher_veiculo(&vv2, 20, "GOLF", 80000.0);
    //VEICULO #03
    preencher_veiculo(&vv3, 150, "IMPALA", 220000.0);
    //VEICULO #04
    preencher_veiculo(&vv4, 45, "CRUZY", 180000.0);
    //VEICULO #05
    preencher_veiculo(&vv5, 10, "CORSA", 50000.0);
    //VEICULO #06
    preencher_veiculo(&vv6, 100, "PORCHE", 800000.0);
    //VEICULO #07
    preencher_veiculo(&vv7, 5, "HILUX", 350000.0);

    //AREA DE INSERCOES
    printf("\n===============AREA DE INSERCOES===============\n");

    //INSERINDO OS ELEMENTOS NA LISTA DE FORMA ORDENADA
    printf("\n---------------INSERCAO DE FORMA ORDENADA---------------\n");

    //INSERINDO VEICULO #01
    int result_inserindo_ordenado = inserir_ordenado_por_codigo(li2, vv1);
    if(result_inserindo_ordenado == -1){
        printf("Lista Invalida!\n");
        printf("--------------------------------------------------------\n");
    }else if(result_inserindo_ordenado == 0){
        printf("Lista Cheia!\n");
        printf("--------------------------------------------------------\n");
    }else{
        printf("Insercao de vv1 realizada de forma ordenada!\n");
        printf("--------------------------------------------------------\n");
    }

    //INSERINDO VEICULO #02
    result_inserindo_ordenado = inserir_ordenado_por_codigo(li2, vv2);
    if(result_inserindo_ordenado == -1){
        printf("Lista Invalida!\n");
        printf("--------------------------------------------------------\n");
    }else if(result_inserindo_ordenado == 0){
        printf("Lista Cheia!\n");
        printf("--------------------------------------------------------\n");
    }else{
        printf("Insercao de vv2 realizada de forma ordenada!\n");
        printf("--------------------------------------------------------\n");
    }

    //INSERINDO VEICULO #03
    result_inserindo_ordenado = inserir_ordenado_por_codigo(li2, vv3);
    if(result_inserindo_ordenado == -1){
        printf("Lista Invalida!\n");
        printf("--------------------------------------------------------\n");
    }else if(result_inserindo_ordenado == 0){
        printf("Lista Cheia!\n");
        printf("--------------------------------------------------------\n");
    }else{
        printf("Insercao de vv3 realizada de forma ordenada!\n");
        printf("--------------------------------------------------------\n");
    }
    
    //INSERINDO VEICULO #04
    result_inserindo_ordenado = inserir_ordenado_por_codigo(li2, vv4);
    if(result_inserindo_ordenado == -1){
        printf("Lista Invalida!\n");
        printf("--------------------------------------------------------\n");
    }else if(result_inserindo_ordenado == 0){
        printf("Lista Cheia!\n");
        printf("--------------------------------------------------------\n");
    }else{
        printf("Insercao de vv4 realizada de forma ordenada!\n");
        printf("--------------------------------------------------------\n");
    }

    //INSERINDO VEICULO #05
    result_inserindo_ordenado = inserir_ordenado_por_codigo(li2, vv5);
    if(result_inserindo_ordenado == -1){
        printf("Lista Invalida!\n");
        printf("--------------------------------------------------------\n");
    }else if(result_inserindo_ordenado == 0){
        printf("Lista Cheia!\n");
        printf("--------------------------------------------------------\n");
    }else{
        printf("Insercao de vv5 realizada de forma ordenada!\n");
        printf("--------------------------------------------------------\n");
    }

    //INSERINDO VEICULO #06
    result_inserindo_ordenado = inserir_ordenado_por_codigo(li2, vv6);
    if(result_inserindo_ordenado == -1){
        printf("Lista Invalida!\n");
        printf("--------------------------------------------------------\n");
    }else if(result_inserindo_ordenado == 0){
        printf("Lista Cheia!\n");
        printf("--------------------------------------------------------\n");
    }else{
        printf("Insercao de vv6 realizada de forma ordenada!\n");
        printf("--------------------------------------------------------\n");
    }

    //INSERINDO VEICULO #07
    result_inserindo_ordenado = inserir_ordenado_por_codigo(li2, vv7);
    if(result_inserindo_ordenado == -1){
        printf("Lista Invalida!\n");
        printf("--------------------------------------------------------\n");
    }else if(result_inserindo_ordenado == 0){
        printf("Lista Cheia!\n");
        printf("--------------------------------------------------------\n");
    }else{
        printf("Insercao de vv7 realizada de forma ordenada!\n");
        printf("--------------------------------------------------------\n");
    }

    //AREA DE CONSULTAS
    printf("\n===============AREA DE CONSULTAS===============\n");

    /*
    TESTE DE IMPRESSAO ESPERADA:
    1 - HILUX
    2 - CORSA
    3 - GOLF
    4 - CRUZY
    5 - LAMBORGUINI
    6 - PORCHE
    7 - IMPALA
    */

    //CONSULTANDO OS ELEMENTOS DA LISTA 2 POR POSICAO

    //POSICAO #01
    printf("\n---------------PRIMEIRA POSICAO---------------\n");
    int result_consulta_por_posicao2 = consultar_lista_por_posicao(li2, 1, &encontrado2);
    if(result_consulta_por_posicao2 == -1){
        printf("ERRO!\n");
    }else{
        printf("Modelo do veiculo: %s\n", encontrado2.modelo);
        printf("Codigo do veiculo: %d\n", encontrado2.codigo);
        printf("Preco do veiculo: R$%.2f\n", encontrado2.preco);
        printf("----------------------------------------------\n");
    }

    //POSICAO #02
    printf("\n---------------SEGUNDA POSICAO---------------\n");
    result_consulta_por_posicao2 = consultar_lista_por_posicao(li2, 2, &encontrado2);
    if(result_consulta_por_posicao2 == -1){
        printf("ERRO!\n");
    }else{
        printf("Modelo do veiculo: %s\n", encontrado2.modelo);
        printf("Codigo do veiculo: %d\n", encontrado2.codigo);
        printf("Preco do veiculo: R$%.2f\n", encontrado2.preco);
        printf("----------------------------------------------\n");
    }

    //POSICAO #03
    printf("\n---------------TERCEIRA POSICAO---------------\n");
    result_consulta_por_posicao2 = consultar_lista_por_posicao(li2, 3, &encontrado2);
    if(result_consulta_por_posicao2 == -1){
        printf("ERRO!\n");
    }else{
        printf("Modelo do veiculo: %s\n", encontrado2.modelo);
        printf("Codigo do veiculo: %d\n", encontrado2.codigo);
        printf("Preco do veiculo: R$%.2f\n", encontrado2.preco);
        printf("----------------------------------------------\n");
    }

    //POSICAO #04
    printf("\n---------------QUARTA POSICAO---------------\n");
    result_consulta_por_posicao2 = consultar_lista_por_posicao(li2, 4, &encontrado2);
    if(result_consulta_por_posicao2 == -1){
        printf("ERRO!\n");
    }else{
        printf("Modelo do veiculo: %s\n", encontrado2.modelo);
        printf("Codigo do veiculo: %d\n", encontrado2.codigo);
        printf("Preco do veiculo: R$%.2f\n", encontrado2.preco);
        printf("----------------------------------------------\n");
    }

    //POSICAO #05
    printf("\n---------------QUINTA POSICAO---------------\n");
    result_consulta_por_posicao2 = consultar_lista_por_posicao(li2, 5, &encontrado2);
    if(result_consulta_por_posicao2 == -1){
        printf("ERRO!\n");
    }else{
        printf("Modelo do veiculo: %s\n", encontrado2.modelo);
        printf("Codigo do veiculo: %d\n", encontrado2.codigo);
        printf("Preco do veiculo: R$%.2f\n", encontrado2.preco);
        printf("----------------------------------------------\n");
    }

    //POSICAO #06
    printf("\n---------------SEXTA POSICAO---------------\n");
    result_consulta_por_posicao2 = consultar_lista_por_posicao(li2, 6, &encontrado2);
    if(result_consulta_por_posicao2 == -1){
        printf("ERRO!\n");
    }else{
        printf("Modelo do veiculo: %s\n", encontrado2.modelo);
        printf("Codigo do veiculo: %d\n", encontrado2.codigo);
        printf("Preco do veiculo: R$%.2f\n", encontrado2.preco);
        printf("----------------------------------------------\n");
    }

    //POSICAO #07
    printf("\n---------------SETIMA POSICAO---------------\n");
    result_consulta_por_posicao2 = consultar_lista_por_posicao(li2, 7, &encontrado2);
    if(result_consulta_por_posicao2 == -1){
        printf("ERRO!\n");
    }else{
        printf("Modelo do veiculo: %s\n", encontrado2.modelo);
        printf("Codigo do veiculo: %d\n", encontrado2.codigo);
        printf("Preco do veiculo: R$%.2f\n", encontrado2.preco);
        printf("----------------------------------------------\n");
    }

    //LIBERANDO A SEGUNDA LISTA
    liberar_lista(li2);

    printf("\n=================================================\n");

    return 0;
}

/*
1. Qual a diferença entre qtd e MAX?
Qtd é o tamanho atual valido da lista, ja MAX é o tamanho maximo que a
lista pode chegar

2. Por que inserir no início exige deslocar elementos do fim para o começo?
Pq para inserir no inicio eu preciso que aquela posicao fique livre e para
isso acontecer eu devo deslocar todos os elementos para a direita de uma
forma que um nao sobreescreva o outro e assim liberar o indice 0.

3. Por que remover do início desloca no sentido contrário?
Pq aqui sim eu devo sobreescrever o item do lado esquerdo e trazer o do
lado direito para onde o esquerdo estava e nao preciso mais do dado que
estava no inicio ja que ele é oq esta sendo "removido".

4. Por que remover do final não exige deslocamento?
Pq so preciso diminuir o tamanho da lista para isso, como diminuo o
tamanho valido da lista, aquele ultimo elemento deixa de fazer parte da lista.

5. Na remoção por código, por que primeiro é necessário descobrir o índice do elemento?
Pq para realizar a remocao eu preciso saber em qual indice da lista aquele
determinado elemento da lista se encontra.

6. Qual a diferença fundamental entre consulta por posição e consulta por conteúdo?
A consulta por posicao precisa apenas saber o indice na lista e ja consegue
consultar o elemento, ja a consulta por conteudo primeiro devo procurar o
indice que aquele determinado conteudo esta presente na lista e se ele de
fato esta presente.

7. Por que uma consulta por posição não precisa percorrer a lista?
Porque com a posição eu já consigo saber diretamente qual índice do vetor
acessar, usando posicao - 1.

8. Por que uma consulta por código pode precisar examinar todos os elementos?
Porque não sabemos antecipadamente em qual índice está o veículo com
aquele código. Ele pode estar na última posição ou até mesmo não existir.
Nesse caso, a função precisa percorrer todos os elementos válidos da
lista antes de concluir a busca.

9. O que aconteceria se usássemos inserção ordenada em uma lista que já estivesse desordenada?
Ela apenas faria a insercao ordenada dos proximos elementos, nao iria ordenar
os elementos que ja existem na lista.

10. Por que *encontrado = li->dados[i] consegue devolver uma struct inteira ao main?
Porque encontrado guarda o endereço da variável Veiculo que está no main.
Quando uso *encontrado, acesso essa variável e consigo copiar para ela
todos os dados do Veiculo encontrado na lista.

11. Depois de uma remoção, por que qtd precisa diminuir mesmo que os dados antigos ainda permaneçam fisicamente no vetor?
Porque qtd representa a quantidade de elementos que fazem parte da região
válida da lista. Mesmo que algum valor antigo continue fisicamente
armazenado em uma posição do vetor, depois de qtd-- aquela posição deixa
de fazer parte logicamente da lista.

12. Qual deve ser sempre a relação válida entre qtd e MAX?
qtd deve ser no mínimo 0 e no máximo igual a MAX, nunca podendo ficar
negativo nem ultrapassar a capacidade da lista.

*/