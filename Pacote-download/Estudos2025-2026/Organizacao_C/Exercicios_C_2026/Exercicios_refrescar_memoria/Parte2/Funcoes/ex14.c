#include <stdio.h>

#define N 3

int soma_diagonal_da_matriz(int mat[][N], int tam){
    
    int soma_dp = 0;

    for(int i=0; i<tam; i++){
        for(int j=0; j<N; j++){
            if(i == j){
                soma_dp += mat[i][j];
            }
        }
    }

    return soma_dp;
}

void imprimir_matriz(int mat[][N], int tam){
    
    for(int i=0; i<tam; i++){
        for(int j=0; j<N; j++){
            printf("%d ", mat[i][j]);
        }
        printf("\n");
    }
}

int main(){

    int soma, mat[N][N];

    for(int i=0; i<N; i++){
        for(int j=0; j<N; j++){
            printf("Digite um numero:\n");
            scanf("%d", &mat[i][j]);
        }
    }

    printf("Impressao da matriz:\n");
    imprimir_matriz(mat, N);

    soma = soma_diagonal_da_matriz(mat, N);

    printf("Soma da diagonal principal da matriz: %d\n", soma);

    return 0;
}