#include <stdio.h>

int main(){

    int somador1 = 0, somador2 = 0, mat[5][5];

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

    for(int i=0; i<5; i++){
        for(int j=0; j<5; j++){
            if(j > i){
                somador1 += mat[i][j];
            }else if(j < i){
                somador2 += mat[i][j];
            }
        }
    }

    printf("A soma dos elementos acima da diagonal principal: %d\n", somador1);
    printf("A soma dos elementos abaixo da diagonal principal: %d\n", somador2);

    return 0;
}