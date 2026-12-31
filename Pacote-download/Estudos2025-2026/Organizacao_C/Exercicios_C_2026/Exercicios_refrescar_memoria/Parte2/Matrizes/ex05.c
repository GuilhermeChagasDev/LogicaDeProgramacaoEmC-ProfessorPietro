#include <stdio.h>

int main(){

    int somador = 0, mat[4][4];

    for(int i=0; i<4; i++){
        for(int j=0; j<4; j++){
            printf("Digite um numero:\n");
            scanf("%d", &mat[i][j]);
            somador += mat[i][j];
        }

        printf("Soma da linha %d = %d\n", (i+1), somador);
        somador = 0;
    }

    return 0;
}