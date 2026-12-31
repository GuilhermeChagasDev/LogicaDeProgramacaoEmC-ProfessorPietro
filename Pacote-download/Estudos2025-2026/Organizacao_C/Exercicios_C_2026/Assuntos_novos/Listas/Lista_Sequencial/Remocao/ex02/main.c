#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "Lista.h"

void preencher_filme(Filme *filme, int codigo, char titulo[], double nota){
    filme->codigo = codigo;
    strcpy(filme->titulo, titulo);
    filme->nota = nota;
}

int main(){
    Lista *li = criar_lista();
    if(li == NULL){
        printf("ERRO: Sem memoria!\n");
        exit(1);
    }

    Filme filme1, filme2, filme3, filme4;

    //PREENCHENDO OS 4 FILMES
    //FILME #01
    preencher_filme(&filme1, 1, "Scooby-Doo", 10.0);
    //FILME #02
    preencher_filme(&filme2, 2, "Scooby-Doo 2", 9.0);
    //FILME #03
    preencher_filme(&filme3, 3, "Scooby-Doo 3", 8.0);
    //FILME #04
    preencher_filme(&filme4, 4, "Scooby-Doo 4", 7.0);

    //INSERINDO OS 4 FILMES NO FINAL DA LISTA
    //INSERCAO #01
    int result = inserir_final_lista(li, filme1);
    if(result == -1){
        printf("ERRO: Lista Invalida!\n");
    }else if(result == 0){
        printf("ERRO: Lista Cheia!\n");
    }else{
        printf("Insercao1 realizada no final da lista!\n");
    }

    //INSERCAO #02
    result = inserir_final_lista(li, filme2);
    if(result == -1){
        printf("ERRO: Lista Invalida!\n");
    }else if(result == 0){
        printf("ERRO: Lista Cheia!\n");
    }else{
        printf("Insercao2 realizada no final da lista!\n");
    }

    //INSERCAO #03
    result = inserir_final_lista(li, filme3);
    if(result == -1){
        printf("ERRO: Lista Invalida!\n");
    }else if(result == 0){
        printf("ERRO: Lista Cheia!\n");
    }else{
        printf("Insercao3 realizada no final da lista!\n");
    }

    //INSERCAO #04
    result = inserir_final_lista(li, filme4);
    if(result == -1){
        printf("ERRO: Lista Invalida!\n");
    }else if(result == 0){
        printf("ERRO: Lista Cheia!\n");
    }else{
        printf("Insercao4 realizada no final da lista!\n");
    }

    //REMOVENDO O PRIMEIRO ELEMENTO DA LISTA
    result = remover_inicio_lista(li);
    if(result == -1){
        printf("ERRO: Lista Invalida!\n");
    }else if(result == 0){
        printf("ERRO: Lista Vazia!\n");
    }else{
        printf("Remocao do primeiro elemento da lista realizada com sucesso!\n");
    }

    liberar_lista(li);

    return 0;
}

/*
1. Se a lista contém quatro elementos nos índices
   0, 1, 2 e 3, qual posição deixa de ser válida
   após remover o primeiro?
após o deslocamento e o qtd--, o índice 3 deixa de
fazer parte da região lógica válida da lista.

2. Para onde deve ir o elemento que estava no índice 1?
para o indice 0.

3. Para onde deve ir o elemento que estava no índice 2?
para o indice 1.

4. Em qual direção deve acontecer o deslocamento:
   esquerda ou direita?
nesse caso é para a esquerda.

5. Diferentemente da inserção no início, o deslocamento
   deve começar por qual lado?
o deslocamento começa do primeiro indice.

6. Se qtd == 4, quantas movimentações são necessárias
   para remover o elemento do início?
Sao necessarias 3 movimentacoes, 1 para 0, 2 para 1 e 3 para 2.

7. Por que qtd só deve ser decrementado depois
   que o deslocamento terminar?
qtd é decrementado depois porque o for ainda precisa
da quantidade original para saber até onde deslocar.
Só depois que todos os elementos restantes estão
reposicionados é que o tamanho lógico diminui.
*/