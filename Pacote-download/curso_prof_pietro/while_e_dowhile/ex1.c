#include <stdio.h>

int main(){

    int numero;

    printf("Digite um numero: \n");
    scanf("%d", &numero);

    printf("CONTAGEM REGRESSIVA!\n");

    while(numero >= 0){
        printf("%d\n", numero);
        numero --;
    }

    return 0;
}