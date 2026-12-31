#include <stdio.h>
#include <stdlib.h>

int main(){

    int tamanho_inicial = 6;
    int *p = malloc(tamanho_inicial * sizeof(int));

    if(p == NULL){
        printf("ERRO: Sem memoria!\n");
        exit(1);
    }

    for(int i=0; i<tamanho_inicial; i++){
        printf("Digite um numero: ");
        scanf("%d", &p[i]);
    }

    printf("\n----------DADOS ARMAZENADOS----------\n");
    for(int i=0; i<tamanho_inicial; i++){
        printf("%d ", p[i]);
    }
    printf("\n");

    //MUDANÇA DE TAMANHO
    int novo_tamanho = 3;
    int *temp = realloc(p, novo_tamanho * sizeof(int));
    
    if(temp != NULL){
        p = temp;
    }else{
        printf("ERRO: Sem memoria!\n");
        free(p);
        exit(1);
    }

    printf("\n----------APOS O REALLOC----------\n");
    for(int i=0; i<novo_tamanho; i++){
        printf("%d ", p[i]);
    }
    printf("\n");

    free(p);

    return 0;
}