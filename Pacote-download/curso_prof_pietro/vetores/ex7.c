#include <stdio.h>

int main(){

    int i, soma = 0, numero[7];
    float media;

    for(i=0; i<7; i++){
        printf("Digite um numero: \n");
        scanf("%d", &numero[i]);
        
        soma += numero[i];

    }

    media = (float)soma / 7;

    printf("A media dos 7 numeros digitados eh: %.2f\n", media);

    return 0;
}