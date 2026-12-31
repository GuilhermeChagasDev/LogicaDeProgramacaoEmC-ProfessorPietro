#include <stdio.h>

int main(){

    int positivos = 0, negativos = 0, zeros = 0, mat[4][4];

    for(int i=0; i<4; i++){
        for(int j=0; j<4; j++){
            printf("Digite um numero:\n");
            scanf("%d", &mat[i][j]);

            if(mat[i][j] > 0){
                positivos++;
            }else if(mat[i][j] < 0){
                negativos++;
            }else{
                zeros++;
            }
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

    printf("Positivos: %d\n", positivos);
    printf("Negativos: %d\n", negativos);
    printf("Iguais a zero: %d\n", zeros);

    return 0;
}