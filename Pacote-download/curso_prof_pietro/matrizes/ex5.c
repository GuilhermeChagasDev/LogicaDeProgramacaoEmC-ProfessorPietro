#include <stdio.h>

int main(){

    const int linha = 4, coluna = 4;
    int mat[linha][coluna];
    int i, j, soma = 0, coluna_desejada;

    for(i=0; i<linha; i++){
        for(j=0; j<coluna; j++){
            printf("Digite um numero: \n");
            scanf("%d", &mat[i][j]);
        }
    }

    printf("A matriz digitada foi: \n");

    for(i=0; i<linha; i++){
        for(j=0; j<coluna; j++){
            printf("%d ", mat[i][j]);
        }
        printf("\n");
    }

    printf("Qual coluna voce deseja somar(0 a 3)? \n");
    scanf("%d", &coluna_desejada);

    if(coluna_desejada >= 0 && coluna_desejada < coluna){
        for(i=0; i<linha; i++){
            soma += mat[i][coluna_desejada];
        }
        printf("Voce escolheu a coluna %d e sua soma = %d\n", coluna_desejada, soma);
    }else{
        printf("coluna invalida!\n");
    }

    /*
    if(coluna_desejada == 0){
        for(i=0; i<linha; i++){
            for(j=0; j<1; j++){
                soma += mat[i][coluna_desejada];
            }
        }
    }else if(coluna_desejada == 1){
        for(i=0; i<linha; i++){
            for(j=1; j<2; j++){
                soma += mat[i][coluna_desejada];
            }
        }
    }else if(coluna_desejada == 2){
        for(i=0; i<linha; i++){
            for(j=2; j<3; j++){
                soma += mat[i][coluna_desejada];
            }
        }
    }else if(coluna_desejada == 3){
        for(i=0; i<linha; i++){
            for(j=3; j<4; j++){
                soma += mat[i][coluna_desejada];
            }
        }
    }
        
    printf("%d\n", soma);*/

    return 0;
}