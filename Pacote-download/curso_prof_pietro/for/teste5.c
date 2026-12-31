#include <stdio.h>

int main(){

    int n, numero, acum;
    
    printf("Digite um numero: \n");
    scanf("%d", &numero);

    acum = 1; // acumulador de verdade

    for(n = numero; n >= 1; n--){
        acum = acum * n;
    }


    printf("Fatorial de %d = %d\n", numero, acum);

    return 0;
}