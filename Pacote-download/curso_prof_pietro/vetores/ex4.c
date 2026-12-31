#include <stdio.h>

int main(){

    int i, maior, numero[6];

    for(i=0; i<6; i++){
        printf("Digite um numero: \n");
        scanf("%d", &numero[i]);

        if(i == 0){
            maior = numero[0];
        }

        if(maior < numero[i]){
            maior = numero[i];
        }
    }

    printf("O maior numero digitado foi: %d\n", maior);

    return 0;
}

/*COM AJUDA DO CHATGPT PARA CRIAR A LOGICA/CODIGO PARA
QUE NUMEROS NEGATIVOS TAMBEM ENTREM NA QUESTAO, ATRAVES
DO:
        if(i == 0){
            maior = numero[0];
        }
*/