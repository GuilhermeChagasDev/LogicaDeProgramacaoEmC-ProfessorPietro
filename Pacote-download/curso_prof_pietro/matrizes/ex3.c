#include <stdio.h>

int main(){

    const int linha = 3, coluna = 3;
    int mat[linha][coluna];
    int i, j, soma = 0;

    for(i=0; i<linha; i++){
        for(j=0; j<coluna; j++){
            printf("Digite um numero: \n");
            scanf("%d",&mat[i][j]);

            soma += mat[i][j];
        }
    }

    printf("\nA matriz digitada foi: \n\n");

    for(i=0; i<linha; i++){
        for(j=0; j<coluna; j++){
            printf("%d ", mat[i][j]);
        }
        printf("\n");
    }
    printf("\n");
    
    printf("A soma de todos os numeros dessa matriz = %d\n", soma);

    return 0;
}