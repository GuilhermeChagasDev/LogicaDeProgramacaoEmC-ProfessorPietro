#include <stdio.h>

int main(){

    int coluna, linha, mat[5][5];

    for(int i=0; i<5; i++){
        for(int j=0; j<5; j++){
            mat[i][j] = 0;
        }
    }

    printf("Matriz preenchida:\n");
    for(int i=0; i<5; i++){
        for(int j=0; j<5; j++){
            printf("%d ", mat[i][j]);
        }
        printf("\n");
    }
    printf("\n");

    printf("Informe um numero de uma linha de 1 a 5:\n");
    scanf("%d", &linha);
    printf("Informe um numero de uma coluna de 1 a 5:\n");
    scanf("%d", &coluna);

    for(int i=0; i<5; i++){
        for(int j=0; j<5; j++){
            if(i == (linha-1) && j == (coluna-1)){
                mat[i][j] = 1;
            }
        }
    }

    printf("Matriz alterada com 1 na linha %d e coluna %d:\n", linha, coluna);
    for(int i=0; i<5; i++){
        for(int j=0; j<5; j++){
            printf("%d ", mat[i][j]);
        }
        printf("\n");
    }
    printf("\n");

    return 0;
}

    
