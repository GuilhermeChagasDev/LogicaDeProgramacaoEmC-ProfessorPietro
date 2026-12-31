#include <stdio.h>

int main(){

    int somador = 0, mat[3][3];

    for(int i=0; i<3; i++){
        for(int j=0; j<3; j++){
            printf("Digite um numero:\n");
            scanf("%d", &mat[i][j]);
            somador += mat[i][j];
        }
    }

    printf("A soma de todos elementos da matriz = %d\n", somador);

    return 0;
}