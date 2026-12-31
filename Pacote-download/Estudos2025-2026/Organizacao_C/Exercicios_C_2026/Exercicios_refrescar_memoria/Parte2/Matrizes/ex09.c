#include <stdio.h>

int main(){

    int somador = 0, mat[5][5];

    for(int i=0; i<5; i++){
        for(int j=0; j<5; j++){
            printf("Digite um numero:\n");
            scanf("%d", &mat[i][j]);
        }
    }

    printf("Matriz inteira:\n");
    for(int i=0; i<5; i++){
        for(int j=0; j<5; j++){
            printf("%d ", mat[i][j]);
        }
        printf("\n");
    }
    printf("\n");

    printf("Diagonal secundaria: ");
    for(int i=0; i<5; i++){
        for(int j=4; j>=0; j--){
            if(i + j == 4){
                printf("%d ", mat[i][j]);
                somador += mat[i][j];
            }   
        }
    }
    printf("\n");
    printf("Soma dos elementos da diagonal: %d\n", somador);

    return 0;
}