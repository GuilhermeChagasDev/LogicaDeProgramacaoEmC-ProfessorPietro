#include <stdio.h>

int main(){

    const int linha = 3, coluna = 3;
    int mat[linha][coluna];
    int i, j, identidade = 1;

    for(i=0; i<linha; i++){
        for(j=0; j<coluna; j++){
            printf("Digite um numero: \n");
            scanf("%d", &mat[i][j]);
        }
    }

    printf("A matriz que voce digitou foi: \n");

    for(i=0; i<linha; i++){
        for(j=0; j<coluna; j++){
            printf("%d ", mat[i][j]);
        }
        printf("\n");
    }

    /*
    ==============================================================
    DAQUI ATE O FINAL DO CODIGO FOI FEITO PELO CHATGPT, EU NAO
    ESTAVA ENTENDENDO A QUESTAO, USEI PRA ME AUXILIAR.
    ==============================================================*/

    for(i = 0; i < linha; i++){
        for(j = 0; j < coluna; j++){
            if(i == j && mat[i][j] != 1){
                identidade = 0; // diagonal principal deve ser 1
            } 
            else if(i != j && mat[i][j] != 0){
                identidade = 0; // fora da diagonal deve ser 0
            }
        }
    }

    // Resultado final
    if(identidade){
        printf("Eh identidade!\n");
    } else {
        printf("Nao eh identidade!\n");
    }

    return 0;
}


/*
========================================================
EU TINHA FEITO ESSE CODDIGO, FUNCIONA MAS TEM BASTANTE
ERROS LOGICOS QUE PODEM GERAR ERROS NO RESULTADO.
========================================================

#include <stdio.h>

int main(){

    const int linha = 3, coluna = 3;
    int mat[linha][coluna];
    int i, j, identidade = 1;

    for(i=0; i<linha; i++){
        for(j=0; j<coluna; j++){
            printf("Digite um numero: \n");
            scanf("%d", &mat[i][j]);
        }
    }

    printf("A matriz que voce digitou foi: \n");

    for(i=0; i<linha; i++){
        for(j=0; j<coluna; j++){
            printf("%d ", mat[i][j]);
        }
        printf("\n");
    }

    if(mat[0][0] ==  1){
        for(i=1; i<linha; i++){
            if(mat[1][0] == 0 && mat[1][1] == 1){
                if(mat[2][0] == 0 && mat[2][1] == 0 && mat[2][2] == 1){
                    identidade = 0;
                }
            }
        }
    }

    if(identidade == 0){
        printf("Eh uma matriz identidade!\n");
    }else{
        printf("Nao eh uma matriz identidade!\n");
    }

    return 0;
}*/