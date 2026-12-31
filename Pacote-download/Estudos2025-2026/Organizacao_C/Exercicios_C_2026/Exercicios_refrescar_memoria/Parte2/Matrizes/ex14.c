#include <stdio.h>

int main(){

    int encontrou = 0, n, mat[5][5];

    for(int i=0; i<5; i++){
        for(int j=0; j<5; j++){
            printf("Digite um numero:\n");
            scanf("%d", &mat[i][j]);
        }
    }

    printf("Me informe um numero:\n");
    scanf("%d", &n);

    for(int i=0; i<5; i++){
        for(int j=0; j<5; j++){
            if(mat[i][j] == n){
                printf("Valor encontrado!\n");
                printf("Linha: %d\n", i+1);
                printf("Coluna: %d\n\n", j+1);
                encontrou = 1;
            }
        }
    }

    if(encontrou == 0){
        printf("Valor nao encontrado!\n\n");
    }
    
    printf("Matriz digitada:\n");
    for(int i=0; i<5; i++){
        for(int j=0; j<5; j++){
            printf("%d ", mat[i][j]);
        }
        printf("\n");
    }
    printf("\n");

    return 0;
}