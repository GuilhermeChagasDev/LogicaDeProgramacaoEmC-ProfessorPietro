#include <stdio.h>
#include <stdlib.h>

int main(){

    int tam_inicial;
    int *p;

    printf("Digite a quantidade de inteiros desejada: ");
    scanf("%d", &tam_inicial);

    p = malloc(tam_inicial * sizeof(int));

    if(p == NULL){
        printf("Erro: Sem memoria!\n");
        exit(1);
    }

    //PREENCHE *p
    for(int i=0; i<tam_inicial; i++){
        printf("Digite um numero: ");
        scanf("%d", &p[i]);
    }

    //MOSTRA *p COMO ARRAY
    printf("\n----------DADOS ARMAZENADOS----------\n");
    for(int i=0; i<tam_inicial; i++){
        printf("%d ", p[i]);
    }
    printf("\n");

    int tam_novo;

    printf("Digite o novo tamanho do vetor voce deseja: ");
    scanf("%d", &tam_novo);

    int *temp = realloc(p, tam_novo * sizeof(int));

    if(temp != NULL){
        p = temp;
    }else{
        printf("ERRO: Sem memoria!\n");
        free(p);
        exit(1);
    }

    int limite = tam_inicial;

    if(limite > tam_novo){
        limite = tam_novo;
    }
    
    //IMPRIME *p COMO ARRAY APOS O REALLOC
    printf("\n----------APOS O REALLOC----------\n");
    for(int i=0; i<limite; i++){
        printf("%d ", p[i]);
    }
    printf("\n");

    free(p);

    return 0;
}