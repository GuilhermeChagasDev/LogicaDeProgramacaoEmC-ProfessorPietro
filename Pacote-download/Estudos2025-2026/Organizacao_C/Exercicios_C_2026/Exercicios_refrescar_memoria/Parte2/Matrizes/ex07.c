#include <stdio.h>

int main(){

    int linha, coluna, maior, mat[5][5];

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

    maior = mat[0][0];
    linha = 0;
    coluna = 0;

    for(int i=0; i<5; i++){
        for(int j=0; j<5; j++){
            if(mat[i][j] > maior){
                maior = mat[i][j];
                linha = i;
                coluna = j;
            }
        }
    }

    printf("Maior valor: %d\n", maior);
    printf("Linha: %d\n", linha+1);
    printf("Coluna: %d\n", coluna+1);

    return 0;
}