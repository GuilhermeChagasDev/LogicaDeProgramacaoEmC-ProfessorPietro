#include <stdio.h>

int main(){

    int i, num[8];

    for(i=0; i<8; i++){
        printf("Digite um numero: \n");
        scanf("%d", &num[i]);
    }

    printf("Dos numeros inseridos, estes sao pares: \n");
    for(i=0; i<8; i++){
        if(num[i] % 2 == 0){
            printf("%d\n", num[i]);
        }
    }

    return 0;
}