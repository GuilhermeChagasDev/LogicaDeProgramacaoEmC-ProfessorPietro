#include <stdio.h>

int main(){

    const int L = 3, C = 3;
    int mat[L][C];
    int i, j;

    for(i=0; i<L; i++){
        for(j=0; j<C; j++){
            printf("Digite um numero: \n");
            scanf("%d", &mat[i][j]);
        }
    }

    for(i=0; i<L; i++){
        for(j=0; j<C; j++){
            printf("%d ", mat[i][j]);
        }
        printf("\n");
    }

    /*
    ===============================================================
    a parte que fiz foi essa, acima tem a opçao automatizada criada
    pelo chatgpt.
    ===============================================================

    printf("A matriz completa: \n");
    printf("%d %d %d \n", mat[0][0], mat[0][1], mat[0][2]);
    printf("%d %d %d \n", mat[1][0], mat[1][1], mat[1][2]);
    printf("%d %d %d \n", mat[2][0], mat[2][1], mat[2][2]);
    */

    return 0;
}