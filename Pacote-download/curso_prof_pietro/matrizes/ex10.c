#include <stdio.h>

int main(){

    const int linha = 2, coluna = 2;
    int mat1[linha][coluna], mat2[linha][coluna];
    int i, j, k, result[linha][coluna];

    /*ESSE FOR FORMA A PRIMEIRA MATRIZ.*/

    for(i=0; i<linha; i++){
        for(j=0; j<coluna; j++){
            printf("Digite um numero para a primeira matriz:  \n");
            scanf("%d", &mat1[i][j]);
        }
    }

    printf("\n");

    /*ESSE FOR FORMA A SEGUNDA MATRIZ.*/

    for(i=0; i<linha; i++){
        for(j=0; j<coluna; j++){
            printf("Digite outro numero para a segunda matriz: \n");
            scanf("%d", &mat2[i][j]);
        }
    }

    /*ESSE FOR IRA IMPRIMRIR A PRIMEIRA MATRIZ FORMADA.*/

    printf("\nA primeira matriz que voce formou: \n");

    for(i=0; i<linha; i++){
        for(j=0; j<coluna; j++){
            printf("%d ", mat1[i][j]);
        }
        printf("\n");
    }

    /*ESSE FOR IRA IMPRIMIR A SEGUNDA MATRIZ FORMADA.*/

    printf("\nA segunda matriz que voce formou: \n");

    for(i=0; i<linha; i++){
        for(j=0; j<coluna; j++){
            printf("%d ", mat2[i][j]);
        }
        printf("\n");
    }

    /*ESSE FOR IRA MULTIPLICAR A MATRIZ, INDICE A INDICE.*/

    /*
    ==================================================================
    FIZ APENAS OS DOIS PRIMEIROS FORS, QUE SAO OS MESMOS QUE JA USEI
    NOS OUTROS TOPICOS DESSE CODIGO, A PARTIR DO TERCEIRO FOR E AS 
    INSTRUÇOES INTERNAS DELE, FOI BASICAMENTE P CHATGPT QUE FEZ E EU
    APENAS IA REVISANDO JUNTO PARA TENTAR ENTENDER A LOGICA DE SUA 
    CONSTRUÇAO
    ==================================================================
    */

    for(i=0; i<linha; i++){
        for(j=0; j<coluna; j++){
            result[i][j] = 0;
            for(k=0; k<coluna; k++){
                result[i][j] += mat1[i][k] * mat2[k][j];
            }
        }
    }

    /*ESSE FOR IRA IMPRIMIR A MATRIZ RESULTANTE DA MULTIPLICAO
    DAS DUAS MATRIZ FORMADAS.*/

    printf("\nA matriz resultante da multiplicacao das duas matrizes foi: \n");

    for(i=0; i<linha; i++){
        for(j=0; j<coluna; j++){
            printf("%d ", result[i][j]);
        }
        printf("\n");
    }
    
    return 0;
}