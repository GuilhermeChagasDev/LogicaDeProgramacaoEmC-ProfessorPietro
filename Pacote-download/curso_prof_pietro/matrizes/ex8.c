#include <stdio.h>

int main(){

    const int linha = 5, coluna = 5;
    int mat[linha][coluna];
    int i, j, contador_pares = 0;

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

    /*SOBRE ESSE CONTADOR DE PARES A SEGUIR, EU PODERIA TER FEITO
    ELE NO MESMO FOR QUE LER O NUMERO PARA FICAR MAIS ENXUTO, DE
    ACORDO COM O CHATGPT, MAS OPTEI POR DEIXAR DESSA MANEIRA MESMO
    SO POR EU TER FEITO, MAS ENTENDI A LOGICA QUE POSSO UTILIZAR O
    CONTADOR JA NA LEITURA DOS NUMEROS.*/

    for(i=0; i<linha; i++){
        for(j=0; j<coluna; j++){
            if(mat[i][j] % 2 == 0){
                contador_pares += 1;
            }
        }
    }

    printf("A matriz que voce digitou tem %d numeros pares!\n", contador_pares);

    return 0;
}