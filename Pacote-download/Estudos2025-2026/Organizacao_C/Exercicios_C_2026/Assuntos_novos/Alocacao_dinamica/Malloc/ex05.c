#include <stdio.h>
#include <stdlib.h>

int main(){

    int qtd;
    int *p;

    printf("Quantos numeros voce deseja digitar? ");
    scanf("%d", &qtd);

    p = malloc(qtd * sizeof(int));

    if(p == NULL){
        printf("ERRO: Sem memoria!\n");
        exit(1);
    }

    for(int i=0; i<qtd; i++){
        printf("Digite um numero: ");
        scanf("%d", &p[i]);
    }

    printf("\n----------NUMEROS ARMAZENADOS----------\n");
    for(int i=0; i<qtd; i++){
        printf("%d ", p[i]);
    }
    printf("\n");

    free(p);

    return 0;
}