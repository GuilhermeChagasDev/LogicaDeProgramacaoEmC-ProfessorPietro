#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "Lista.h"

int main(){

    Lista *li = criar_lista();
    if(li == NULL){
        printf("ERRO: Sem memoria!\n");
        exit(1);
    }

    Livro livro1, livro2, livro3, livro4;
    
    //PREENCHENDO OS 4 LIVROS
    //LIVRO #1
    printf("Digite o codigo do livro 1: ");
    scanf("%d", &livro1.codigo);
    getchar();
    printf("Digite o titulo do livro 1: ");
    fgets(livro1.titulo, N, stdin);
    livro1.titulo[strcspn(livro1.titulo, "\n")] = '\0';
    printf("Digite o valor do livro 1: ");
    scanf("%lf", &livro1.preco);
    getchar();

    //LIVRO #2
    printf("Digite o codigo do livro 2: ");
    scanf("%d", &livro2.codigo);
    getchar();
    printf("Digite o titulo do livro 2: ");
    fgets(livro2.titulo, N, stdin);
    livro2.titulo[strcspn(livro2.titulo, "\n")] = '\0';
    printf("Digite o valor do livro 2: ");
    scanf("%lf", &livro2.preco);
    getchar();

    //LIVRO #3
    printf("Digite o codigo do livro 3: ");
    scanf("%d", &livro3.codigo);
    getchar();
    printf("Digite o titulo do livro 3: ");
    fgets(livro3.titulo, N, stdin);
    livro3.titulo[strcspn(livro3.titulo, "\n")] = '\0';
    printf("Digite o valor do livro 3: ");
    scanf("%lf", &livro3.preco);
    getchar();

    //LIVRO #4
    printf("Digite o codigo do livro 4: ");
    scanf("%d", &livro4.codigo);
    getchar();
    printf("Digite o titulo do livro 4: ");
    fgets(livro4.titulo, N, stdin);
    livro4.titulo[strcspn(livro4.titulo, "\n")] = '\0';
    printf("Digite o valor do livro 4: ");
    scanf("%lf", &livro4.preco);
    getchar();

    //INSERINDO UM LIVRO DE FORMA ORDENADA
    //LIVRO #1
    int insercao1 = inserir_lista_ordenada(li, livro1);
    if(insercao1 == -1){
        printf("ERRO: Lista Invalida!\n");
    }else if(insercao1 == 0){
        printf("A Lista esta Cheia!\n");
    }else{
        printf("Insercao1 realizada de forma ordenada na lista!\n");
    }

    //LIVRO #2
    int insercao2 = inserir_lista_ordenada(li, livro2);
    if(insercao2 == -1){
        printf("ERRO: Lista Invalida!\n");
    }else if(insercao2 == 0){
        printf("A Lista esta Cheia!\n");
    }else{
        printf("Insercao2 realizada de forma ordenada na lista!\n");
    }

    //LIVRO #3
    int insercao3 = inserir_lista_ordenada(li, livro3);
    if(insercao3 == -1){
        printf("ERRO: Lista Invalida!\n");
    }else if(insercao3 == 0){
        printf("A Lista esta Cheia!\n");
    }else{
        printf("Insercao3 realizada de forma ordenada na lista!\n");
    }

    //LIVRO #4
    int insercao4 = inserir_lista_ordenada(li, livro4);
    if(insercao4 == -1){
        printf("ERRO: Lista Invalida!\n");
    }else if(insercao4 == 0){
        printf("A Lista esta Cheia!\n");
    }else{
        printf("Insercao4 realizada de forma ordenada na lista!\n");
    }
    
    //FAZENDO A LIBERACAO DA LISTA
    liberar_lista(li);

    return 0;
}

/*
1. Qual é a primeira coisa que a função precisa descobrir
   antes de deslocar elementos?
precisa descobrir para qual indice o novo valor deve ser inserido.

2. Se a lista contém:
   10 20 40 60

   e será inserido 30,
   em qual índice 30 deve ficar?
indice 2

3. Quais elementos precisam ser deslocados?
dois elementos que sao 60 e 40.

4. Em qual direção o deslocamento deve acontecer?
Nesses casos sempre sera para a direita, começando pelo ultimo

5. Se o novo elemento for maior que todos,
   precisa deslocar algum elemento?
nao, vai funcionar como uma insercao no final da lista

6. Se o novo elemento for menor que todos,
   quantos elementos precisam ser deslocados?
Todos serao deslocados, ou seja, os 4

7. Por que qtd deve ser incrementado somente depois
   que a inserção for concluída?
qtd só deve ser incrementado depois que a inserção for concluída porque
ele representa a quantidade de elementos válidos armazenados na lista. 
Só após o novo elemento ser realmente inserido a lista passa a ter
um elemento a mais.

*/