#include <stdio.h>

int main(){

    const int linha = 4, coluna = 4;
    int mat[linha][coluna];
    int i, j, linha_desejada,  soma = 0;

    for(i=0; i<linha; i++){
        for(j=0; j<coluna; j++){
            printf("Digite um numero: \n");
            scanf("%d", &mat[i][j]);
        }
    }

    printf("\nA matriz digitada foi: \n\n");

    for(i=0; i<linha; i++){
        for(j=0; j<coluna; j++){
            printf("%d ", mat[i][j]);
        }
        printf("\n");
    }

    printf("Qual linha voce deseja somar(0 a 3) ? \n");
    scanf("%d", &linha_desejada);

    /*
    ============================================================
    SUGESTAO DO CHATGPT PARA UM CODIGO SEM REDUNDANCIAS.
    ============================================================

    if(linha_desejada >= 0 && linha_desejada < linha){
        for(j = 0; j < coluna; j++){
            soma += mat[linha_desejada][j];
        }
        printf("\nA soma da linha %d = %d\n", linha_desejada, soma);
    } else {
        printf("Linha invalida!\n");
    }
    */

    /*E ESTE É O MEU:*/

    if(linha_desejada == 0){
        for(i=0; i<1; i++){
            for(j=0; j<coluna; j++)
                soma += mat[i][j];
        }
    }else if(linha_desejada == 1){
        for(i=1; i<2; i++){
            for(j=0; j<coluna; j++){
                soma += mat[i][j];
            }
        }
    }else if(linha_desejada == 2){
        for(i=2; i<3; i++){
            for(j=0; j<coluna; j++){
                soma += mat[i][j];
            }
        }
    }else if(linha_desejada == 3){
        for(i=3; i<4; i++){
            for(j=0; j<coluna; j++){
                soma += mat[i][j];
            }
        }
    }else{
        printf("Linha invalida!\n");
    }

    printf("Voce escolheu a linha: %d\n", linha_desejada);
    printf("E a soma dela  = %d\n", soma);
    
    return 0;
}