/*#include <stdio.h>

int main(){

    int maior, menor, mat[4][4];

    for(int i=0; i<4; i++){
        for(int j=0; j<4; j++){
            printf("Digite um numero:\n");
            scanf("%d", &mat[i][j]);

            if(i == 0 && j== 0){
                maior = mat[0][0];
                menor = mat[0][0];
            }

            if(mat[i][j] > maior){
                maior =  mat[i][j];
            }

            if(mat[i][j] < menor){
                menor = mat[i][j];
            }
        }
    }

    printf("O maior valor da matriz: %d\n", maior);
    printf("O menor valor da matriz: %d\n", menor);

    return 0;
}*/

#include <stdio.h>

int main(){

    int maior, menor, mat[4][4];

    for(int i=0; i<4; i++){
        for(int j=0; j<4; j++){
            printf("Digite um numero:\n");
            scanf("%d", &mat[i][j]);
        }
    }

    maior = mat[0][0];
    menor = mat[0][0];

    for(int i=0; i<4; i++){
        for(int j=0; j<4; j++){
            if(mat[i][j] > maior){
                maior = mat[i][j];
            }
            
            if(mat[i][j] < menor){
                menor = mat[i][j];
            }
        }
    }

    printf("A matriz completa:\n");
    for(int i=0; i<4; i++){
        for(int j=0; j<4; j++){
            printf("%d ", mat[i][j]);
        }
        printf("\n");
    }

    printf("O maior valor da matriz: %d\n", maior);
    printf("O menor valor da matriz: %d\n", menor);

    return 0;
}