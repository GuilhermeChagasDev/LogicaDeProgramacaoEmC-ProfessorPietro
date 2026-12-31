#include <stdio.h>

int main(){

    const int linha = 3, coluna = 3;
    int mat[linha][coluna];
    int i, j, soma = coluna -1;

    for(i=0; i<linha; i++){
        for(j=0; j<coluna; j++){
            printf("Digite um numero: \n");
            scanf("%d", &mat[i][j]);
        }
    }

    printf("A matriz que foi digitou foi: \n");

    for(i=0; i<linha; i++){
        for(j=0; j<coluna; j++){
            printf("%d ", mat[i][j]);
        }
        printf("\n");
    }

    printf("Diagonal principal: \n");

    for(i=0; i<linha; i++){
        for(j=0; j<coluna; j++){
            if(i == j){
                printf("%d ", mat[i][j]);
            }
        }
    }
    printf("\n");

    printf("Diagonal secundaria: \n");

    for(i=0; i<linha; i++){
        for(j=0; j<coluna; j++){
            if(i + j == soma){
                printf("%d ", mat[i][j]);
            }
        }
    }

    return 0;
}