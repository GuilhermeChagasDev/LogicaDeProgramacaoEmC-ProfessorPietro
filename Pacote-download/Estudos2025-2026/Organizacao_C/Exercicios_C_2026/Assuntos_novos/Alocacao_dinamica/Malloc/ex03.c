#include <stdio.h>
#include <stdlib.h>

int main(){

    int *p = malloc(sizeof(int));

    if(p == NULL){
        printf("Erro: Sem memoria!\n");
        exit(1);
    }

    printf("Digite um numero: ");
    scanf("%d", p);

    printf("Numero digitado: %d\n", *p);
    
    free(p);

    return 0;
}