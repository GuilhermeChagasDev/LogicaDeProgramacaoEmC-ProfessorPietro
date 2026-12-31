#include <stdio.h>
#include <stdlib.h>

int main(){

    int *p = malloc(3 * sizeof(int));
    
    if(p == NULL){
        printf("ERRO: Sem memoria!\n");
        exit(1);
    }

    for(int i=0; i<3; i++){
        printf("Digite um numero: ");
        scanf("%d", &p[i]);
    }

    printf("\n----------VALORES DIGITADOS----------\n");
    for(int i=0; i<3; i++){
        printf("%d ", p[i]);
    }
    printf("\n");

    int *p1 = realloc(p, 5 * sizeof(int));

    if(p1 != NULL){
        p = p1;
    }else{
        printf("ERRO: Sem memoria!\n");
        free(p);
        exit(1);
    }

    for(int i=3; i<5; i++ ){
        printf("Digite um numero: ");
        scanf("%d", &p[i]);
    }

    printf("\n----------APOS REALLOC----------\n");
    for(int i=0; i<5; i++){
        printf("%d ", p[i]);
    }
    printf("\n");

    free(p);

    return 0;
}