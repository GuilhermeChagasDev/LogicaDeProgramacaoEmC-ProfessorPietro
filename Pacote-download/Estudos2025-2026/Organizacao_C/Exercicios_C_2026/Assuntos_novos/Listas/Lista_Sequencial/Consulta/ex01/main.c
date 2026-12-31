#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "Lista.h"

void preencher_livro(Livro *livro, int cod, char titulo[], double preco){
    livro->codigo = cod;
    strcpy(livro->titulo, titulo);
    livro->preco = preco;
}

int main(){
    Lista *li = criar_lista();
    if(li == NULL){
        printf("ERRO: Sem memoria!\n");
        exit(1);
    }

    Livro livro1, livro2, livro3, livro4;

    //PREENCHENDO OS 4 LIVROS
    //LIVRO #01
    preencher_livro(&livro1, 1, "Hora de Aventura", 50.0);
    //LIVRO #02
    preencher_livro(&livro2, 2, "Investimentos BR", 150.0);
    //LIVRO #03
    preencher_livro(&livro3, 3, "Grecia Antiga", 100.0);
    //LIVRO #04
    preencher_livro(&livro4, 4, "SOS", 70.0);

    printf("\n----------AREA DE INSERCOES----------\n");
    //INSERINDO OS LIVROS NA LISTA
    //INSERCAO #01
    int result = inserir_final_lista(li, livro1);
    if(result == -1){
        printf("ERRO: Lista Invalida!\n");
    }else if(result == 0){
        printf("ERRO: Lista Cheia!\n");
    }else{
        printf("Insercao1 realizada no final da lista!\n");
    }

    //INSERCAO #02
    result = inserir_final_lista(li, livro2);
    if(result == -1){
        printf("ERRO: Lista Invalida!\n");
    }else if(result == 0){
        printf("ERRO: Lista Cheia!\n");
    }else{
        printf("Insercao2 realizada no final da lista!\n");
    }

    //INSERCAO #03
    result = inserir_final_lista(li, livro3);
    if(result == -1){
        printf("ERRO: Lista Invalida!\n");
    }else if(result == 0){
        printf("ERRO: Lista Cheia!\n");
    }else{
        printf("Insercao3 realizada no final da lista!\n");
    }

    //INSERCAO #04
    result = inserir_final_lista(li, livro4);
    if(result == -1){
        printf("ERRO: Lista Invalida!\n");
    }else if(result == 0){
        printf("ERRO: Lista Cheia!\n");
    }else{
        printf("Insercao4 realizada no final da lista!\n");
    }

    //CONSULTANDO O PRIMEIRO ELEMENTO DA LISTA
    Livro encontrado;
    result = consultar_elemento_posicao(li, 1, &encontrado);
    if(result == -1){
        printf("ERRO!\n");
    }else{
        printf("\n----------DADOS DO LIVRO----------\n");
        printf("Codigo do primeiro livro da lista: %d\n", encontrado.codigo);
        printf("Titulo do primeiro livro da lista: %s\n", encontrado.titulo);
        printf("Preco do primeiro livro da lista: %.2f\n", encontrado.preco);
    }

    //CONSULTANDO UM ELEMENTO INTERMEDIARIO DA LISTA
    result = consultar_elemento_posicao(li, 2, &encontrado);
    if(result == -1){
        printf("ERRO!\n");
    }else{
        printf("\n----------DADOS DO LIVRO----------\n");
        printf("Codigo do livro intermediario da lista: %d\n", encontrado.codigo);
        printf("Titulo do livro intermediarioda da lista: %s\n", encontrado.titulo);
        printf("Preco do livro intermediario da lista: %.2f\n", encontrado.preco);
    }

    //CONSULTANDO O ULTIMO ELEMENTO DA LISTA
    result = consultar_elemento_posicao(li, 4, &encontrado);
    if(result == -1){
        printf("ERRO!\n");
    }else{
        printf("\n----------DADOS DO LIVRO----------\n");
        printf("Codigo do ultimo livro da lista: %d\n", encontrado.codigo);
        printf("Titulo do ultimo livro da lista: %s\n", encontrado.titulo);
        printf("Preco do ultimo livro da lista: %.2f\n\n", encontrado.preco);
    }

    //CONSULTANDO A POSICAO INEXISTENTE DA LISTA
    result = consultar_elemento_posicao(li, 15, &encontrado);
    if(result == -1){
        printf("ERRO!\n");
    }else{
        printf("\n----------DADOS DO LIVRO----------\n");
        printf("Codigo do livro intermediario da lista: %d\n", encontrado.codigo);
        printf("Titulo do livro intermediarioda da lista: %s\n", encontrado.titulo);
        printf("Preco do livro intermediario da lista: %.2f\n\n", encontrado.preco);
    }

    //LIBERANDO A LISTA
    liberar_lista(li);

    return 0;
}

/*
1. Se qtd == 4, quais posições são válidas para consulta?
As posicoes validas sao 1, 2, 3, 4.

2. Se for solicitada a posição 3, qual índice do vetor
   precisa ser acessado?
indice 2.

3. Por que existe uma diferença entre posição e índice
   nesse modelo usado pela aula?
pq a posicao é basicamente oq o usuario entende como posicao
e precisa ser passado como indice que é posicao - 1.

4. Por que uma consulta por posição não precisa percorrer
   todos os elementos da lista?
Porque, na consulta por posição, a posição informada
já permite descobrir diretamente qual índice do vetor
deve ser acessado. Como índice = posição - 1, não é
necessário percorrer os elementos anteriores da lista.

5. Se pos == 0, a consulta é válida?
   Por quê?
Não. A posição 0 é inválida porque, nesse modelo, a
primeira posição da lista é 1. Como o índice é
calculado por posicao - 1, uma posição 0 resultaria
no índice -1, que não pertence ao vetor.

6. Se qtd == 4 e pos == 5, a consulta é válida?
   Por quê?
Se qtd == 4, existem quatro elementos válidos e,
nessa convenção, as posições válidas são 1, 2, 3 e 4.
Portanto, a posição 5 está fora da região válida da lista.

7. Por que a função recebe um ponteiro para Livro
   para devolver o elemento encontrado?
A função recebe Livro *livro para receber o endereço
de uma variável Livro existente no main. Assim,
depois de localizar o elemento da lista, ela pode
copiar a struct encontrada para essa variável
externa através de *livro.

8. A consulta altera qtd?
   Por quê?
Nao, a funcao de consulta é apenas consultar os dados de um determinado
elemento da lista.
*/