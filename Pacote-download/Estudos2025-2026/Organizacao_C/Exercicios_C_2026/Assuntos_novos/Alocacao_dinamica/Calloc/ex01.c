#include <stdio.h>
#include <stdlib.h>

int main(){

    int *p = calloc(5, sizeof(int));
    
    if(p == NULL){
        printf("ERRO: Sem memoria!\n");
        exit(1);
    }

    for(int i=0; i<5; i++){
        printf("Valor no p[%d] = %d\n", i, p[i]);
    }

    free(p);

    return 0;
}