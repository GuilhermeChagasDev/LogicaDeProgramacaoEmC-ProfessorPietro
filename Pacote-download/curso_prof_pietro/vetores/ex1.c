#include <stdio.h>

int main(){

    int i, num[5];

    for(i=0; i<5; i++){
        printf("Digite um numero: \n");
        scanf("%d", &num[i]);
    }

    printf("Os numeros inseridos foram: \n");

    for(i=0; i<5; i++){
        printf("%d ", num[i]);
    }

    return 0;
}