#include <stdio.h>

#define N 3

void imprimir_matriz(int mat[][N], int tam){
    for(int i=0; i<tam; i++){
        for(int j=0; j<N; j++){
            printf("%d ", mat[i][j]);
        }
        printf("\n");
    }
}

int main(){

    int mat[N][N];

    for(int i=0; i<N; i++){
        for(int j=0; j<N; j++){
            printf("Digite um numero:\n");
            scanf("%d", &mat[i][j]);
        }
    }

    printf("Impressao da matriz:\n");
    imprimir_matriz(mat, N);

    return 0;
}