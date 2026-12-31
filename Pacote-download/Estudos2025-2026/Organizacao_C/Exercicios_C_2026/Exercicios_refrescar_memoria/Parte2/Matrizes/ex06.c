#include <stdio.h>

int main(){

    int somador = 0, mat[4][4];

    for(int i=0; i<4; i++){
        for(int j=0; j<4; j++){
            printf("Digite um numero:\n");
            scanf("%d", &mat[i][j]);
        }
    }

    printf("Matriz inteira:\n");
    for(int i=0; i<4; i++){
        for(int j=0; j<4; j++){
            printf("%d ", mat[i][j]);
        }
        printf("\n");
    }
    printf("\n");

    for(int j=0; j<4; j++){
        somador = 0;
        for(int i=0; i<4; i++){
            somador += mat[i][j];
        }
        printf("Soma coluna %d = %d\n", (j+1), somador);
    }

    return 0;
}