#include <stdio.h>

int main(){

    int destruidos = 0, linha, coluna;
    char mat[5][5];

    printf("=========================================\n");
    printf("Agua: ~\n");
    printf("Navio: N\n");
    printf("Tiro que acertou um navio: X\n");
    printf("Tiro que acertou a agua: O\n");
    printf("=========================================\n");

    for(int i=0; i<5; i++){
        for(int j=0; j<5; j++){
            mat[i][j] = '~';
        }
    }

    for(int i=0; i<5; i++){
        for(int j=0; j<5; j++){
            printf("%c ", mat[i][j]);
        }
        printf("\n");
    }
    printf("\n");

    //NAVIO DE TAMANHO 3
    mat[0][0] = 'N';
    mat[0][1] = 'N';
    mat[0][2] = 'N';

    //NAVIOS DE TAMANHO 1
    mat[2][4] = 'N';

    mat[4][0] = 'N';

    //CONDICAO PRINCIPAL PARA ENCERRAMENTO DO JOGO
    while(destruidos < 5){
        printf("Digite a linha que deseja: (1 - 5)\n");
        scanf("%d", &linha);
        printf("Digite a coluna que deseja: (1 - 5)\n");
        scanf("%d", &coluna);

        if(mat[linha - 1][coluna - 1] == 'X' || mat[linha - 1][coluna - 1] == 'O'){
            printf("Voce ja atacou essa posicao!\n");
            printf("Escolha outra.\n");
            continue;
        }

        for(int i=0; i<5; i++){
            for(int j=0; j<5; j++){
                //FAZ A VERIFICACAO SE NA LINHA E COLUNA POSSUI UM NAVIO
                if(i == (linha-1) && j == (coluna-1)){
                    if(mat[i][j] == 'N'){
                        printf("ACERTO!\n");
                        mat[i][j] = 'X';
                        destruidos++;
                    }else{
                        printf("ERROU!\n");
                        mat[i][j] = 'O';
                    }
                }
            }
        }

        printf("Tabela atualizada:\n");
        for(int i=0; i<5; i++){
            for(int j=0; j<5; j++){
                if(mat[i][j] == 'N'){
                    printf("~ ");
                }else{
                    printf("%c ", mat[i][j]);
                }
            }
            printf("\n");
        }
        printf("\n");

        printf("Segmentos de navios destruidos ate o momento: %d\n", destruidos);
    }
    
    printf("Voce venceu!\n");
    
    return 0;
}