#include <stdio.h>
#include <stdlib.h>

int main(){

    int linhas, colunas;

    printf("Digite a quantidade de linhas desejadas: ");
    scanf("%d", &linhas);
    printf("Agora digite a quantidade de colunas desejadas: ");
    scanf("%d", &colunas);

    int **p = malloc(linhas * sizeof(int *));

    if(p == NULL){
        printf("ERRO: Sem memoria!\n");
        exit(1);
    }

    for(int i=0; i<linhas; i++){
        p[i] = malloc(colunas * sizeof(int));
        if(p[i] == NULL){
            for(int j=0; j<i; j++){
                free(p[j]);
            }
            printf("ERRO: Sem memoria!\n");
            free(p);
            exit(1);
        }
    }

    for(int i=0; i<linhas; i++){
        for(int j=0; j<colunas; j++){
            printf("Digite um numero: ");
            scanf("%d", &p[i][j]);
        }
    }

    printf("\n----------MATRIZ DIGITADA----------\n");
    for(int i=0; i<linhas; i++){
        for(int j=0; j<colunas; j++){
            printf("%d ", p[i][j]);
        }
        printf("\n");
    }

    for(int i=0; i<linhas; i++){
        free(p[i]);
    }
    free(p);

    return 0;
}