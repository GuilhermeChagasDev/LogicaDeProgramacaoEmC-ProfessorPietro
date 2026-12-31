#include <stdio.h>

int main(){

    int i, positivos = 0, numero[10];

    for(i=0; i<10; i++){
        printf("Digite um numero: \n");
        scanf("%d", &numero[i]);
        
        if(numero[i] > 0){
            positivos += 1;
        }
        
    }

    printf("Dos 10 numeros digitados, %d sao positivos.\n", positivos);

    return 0;
}