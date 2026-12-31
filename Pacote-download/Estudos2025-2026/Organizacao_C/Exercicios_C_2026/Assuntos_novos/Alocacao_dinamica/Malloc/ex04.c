#include <stdio.h>
#include <stdlib.h>

int main(){

    int *p = malloc(5 * sizeof(int));

    if(p == NULL){
        printf("ERRO: Sem memoria!\n");
        exit(1);
    }

    for(int i=0; i<5; i++){
        printf("Digite um numero: ");
        scanf("%d", &p[i]);
    }

    printf("\n----------NUMEROS ARMAZENADOS----------\n");
    for(int i=0; i<5; i++){
        printf("%d ", p[i]);
    }

    free(p);

    return 0;
}