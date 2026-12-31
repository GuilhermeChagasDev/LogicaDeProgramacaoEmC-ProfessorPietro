#include <stdio.h>

int main(){

    int i, pares = 0, impares = 0, numero[10];

    for(i=0; i<10; i++){
        printf("Digite um numero: \n");
        scanf("%d", &numero[i]);

        if(numero[i] % 2 == 0){
            pares += 1;
        }else{
            impares += 1;
        }
    }

    printf("Dos 10 numeros digitados %d sao pares.\n", pares);
    printf("E %d sao impares.\n", impares);

    return 0;
}