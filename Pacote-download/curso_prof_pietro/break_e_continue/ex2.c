#include <stdio.h>

int main(){

    int  i, numero = 0;

    for(i = 1; i <= 10; i++){
        printf("Digite um numero: \n");
        scanf("%d", &numero);

        if(numero == 7){
            printf("Voce digitou %d, encerrando o programa!\n", numero);
            break;
        }
    }

    if(numero != 7){
        printf("Numero 7 nao encontrado!\n");
    }

    return 0;
}