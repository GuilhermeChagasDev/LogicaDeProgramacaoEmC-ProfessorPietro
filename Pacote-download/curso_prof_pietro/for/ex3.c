#include <stdio.h>

int main(){

    int i = 0, n, numero;

    for(n = 1; n <= 10; n++){
        printf("Digite um numero: \n");
        scanf("%d", &numero);

        i = i + numero;
    }

    printf("A soma total dos 10 numeros digitados = %d\n", i);

    return 0;
}