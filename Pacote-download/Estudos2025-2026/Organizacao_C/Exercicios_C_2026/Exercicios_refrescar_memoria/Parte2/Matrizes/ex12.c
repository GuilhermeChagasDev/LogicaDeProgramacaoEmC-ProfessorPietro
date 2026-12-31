#include <stdio.h>

int main(){

    int mat[3][4];

    for(int i=0; i<3; i++){
        for(int j=0; j<4; j++){
            printf("Digite um numero:\n");
            scanf("%d", &mat[i][j]);
        }
    }

    printf("Matriz digitada:\n");
    for(int i=0; i<3; i++){
        for(int j=0; j<4; j++){
            printf("%d ", mat[i][j]);
        }
        printf("\n");
    }
    printf("\n");

    int mat_transposta[4][3];

    for(int i=0; i<4; i++){
        for(int j=0; j<3; j++){
                mat_transposta[i][j] = mat[j][i];
        }
    }

    printf("Matriz transposta:\n");

    for(int i=0; i<4; i++){
        for(int j=0; j<3; j++){
            printf("%d ", mat_transposta[i][j]);
        }
        printf("\n");
    }
    printf("\n");

    return 0;
}