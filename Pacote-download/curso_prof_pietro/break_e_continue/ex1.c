#include <stdio.h>

int main(){

    int i = 0, n;

    while(i == 0){
        printf("Digite um numero: \n");
        scanf("%d", &n);

        printf("O numero digitado foi: %d\n", n);

        if(n < 0){
            break;
        }
    }

    printf("Voce digitou um numero negativo e saiu do loop!\n");

    return 0;
}