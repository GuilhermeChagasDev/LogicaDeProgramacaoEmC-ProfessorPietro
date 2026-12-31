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

    Livro livro1, livro2, livro3;
    
    //PREENCHENDO OS 3 LIVROS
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

    //INSERINDO OS LIVROS NO FINAL DA LISTA
    //#1ª INSERCAO
    int insercao1 = inserir_final_lista(li, livro1);
    if(insercao1 == -1){
        printf("ERRO: Lista Invalida!\n");
    }else if(insercao1 == 0){
        printf("A Lista esta Cheia!\n");
    }else{
        printf("Insercao1 realizada no final da lista!\n");
    }

    //#2ª INSERCAO
    int insercao2 = inserir_final_lista(li, livro2);
    if(insercao2 == -1){
        printf("ERRO: Lista Invalida!\n");
    }else if(insercao2 == 0){
        printf("A Lista esta Cheia!\n");
    }else{
        printf("Insercao2 realizada no final da lista!\n");
    }

    //#3ª INSERCAO
    int insercao3 = inserir_final_lista(li, livro3);
    if(insercao3 == -1){
        printf("ERRO: Lista Invalida!\n");
    }else if(insercao3 == 0){
        printf("A Lista esta Cheia!\n");
    }else{
        printf("Insercao3 realizada no final da lista!\n");
    }

    //CRIANDO UM 4º LIVRO
    Livro livro4;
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

    //INSERINDO O LIVRO #4 NO INICIO DA LISTA
    int insercao4 = inserir_inicio_lista(li, livro4);
    if(insercao4 == -1){
        printf("ERRO: Lista Invalida!\n");
    }else if(insercao4 == 0){
        printf("A Lista esta Cheia!\n");
    }else{
        printf("Insercao4 realizada no inicio da lista!\n");
    }

    //FAZENDO A LIBERACAO DA LISTA
    liberar_lista(li);

    return 0;
}

/*
1. Se qtd == 4, quais índices estão ocupados?
os indices 0, 1, 2 e 3 estao ocupados nesse caso.

2. Se um novo elemento será inserido no início,
   em qual índice ele ficará?
qualquer coisa inserida no inicio, é inserida na posicao de indice 0.

3. Se qtd == 4, quantos elementos precisam ser deslocados?
4 elementos, que sao 0, 1, 2 e 3.

4. Qual elemento deve ser deslocado primeiro:
   o que está no início ou o que está no final da parte ocupada?
sempre começamos deslocando oq esta no final para nao perder nenhum
dado armazenado na lista.

5. Por que começar o deslocamento pelo índice 0 faria você sobrescrever
   um elemento antes de salvá-lo na posição seguinte?
o problema de começar o deslocamento pelo índice 0 é que, ao copiar o
elemento de dados[0] para dados[1], você sobrescreveria o conteúdo
original de dados[1] antes de deslocá-lo para dados[2]. É por isso
que o deslocamento precisa começar pelo último elemento ocupado.

6. Depois da inserção, o que acontece com qtd?
qtd sempre aumenta +1 a cada insercao, ja que altera o tamanho utilzado
da lista.

7. Qual a diferença entre:
   qtd
   qtd - 1
   MAX - 1

qtd representa a quantidade atual de elementos
qtd - 1 representa o índice do último elemento ocupado, se qtd > 0.
MAX - 1 é o último índice físico existente no vetor
*/