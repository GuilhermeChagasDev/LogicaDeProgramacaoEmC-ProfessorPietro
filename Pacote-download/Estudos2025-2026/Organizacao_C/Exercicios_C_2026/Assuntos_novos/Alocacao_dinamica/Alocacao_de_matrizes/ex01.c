#include <stdio.h>
#include <stdlib.h>

int main(){

    int linhas = 3, colunas = 4;
    int **p = malloc(linhas * sizeof(int *));

    if(p == NULL){
        printf("ERRO: Sem memoria!\n");
        exit(1);
    }

    for(int i=0; i<linhas; i++){
        p[i] = malloc(colunas * sizeof(int));
        if(p[i] == NULL){
            printf("ERRO: Sem memoria!\n");
            for(int j=0; j<i; j++){
                free(p[j]);
            }
            free(p);
            exit(1);
        }
    }

    //PREENCHE A MATRIZ
    for(int i=0; i<linhas; i++){
        for(int j=0; j<colunas; j++){
            printf("Digite um numero: ");
            scanf("%d", &p[i][j]);
        }
    }

    //IMPRIME A MATRIZ
    printf("\n----------MATRIZ COMPLETA----------\n");
    for(int i=0; i<linhas; i++){
        for(int j=0; j<colunas; j++){
            printf("%d ", p[i][j]);
        }
        printf("\n");
    }
    printf("\n");

    //LIBERACAO DA MATRIZ
    for(int i=0; i<linhas; i++){
        free(p[i]);
    }

    free(p);

    return 0;
}