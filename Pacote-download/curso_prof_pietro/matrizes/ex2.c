#include <stdio.h>

int main(){

    const int linha = 4, coluna = 4;
    int mat[linha][coluna];
    int i, j, maior;

    for(i=0; i<linha; i++){
        for(j=0; j<coluna; j++){
            printf("Digite um numero: \n");
            scanf("%d", &mat[i][j]);

            if(i == 0 && j == 0){
                maior = mat[i][j];
            }

            if(mat[i][j] > maior){
                maior = mat[i][j];
            }
        }
    }

    printf("A matriz digitada foi: \n");
    for(i=0; i<linha; i++){
        for(j=0; j<coluna; j++){
            printf("%d ", mat[i][j]);
        }
        printf("\n");
    }

    printf("O maior numero digitado foi: %d\n", maior);

    return 0;
}