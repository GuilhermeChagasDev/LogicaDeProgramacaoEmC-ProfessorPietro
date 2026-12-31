#include <stdio.h>

int main(){

    int n, numero;

    printf("Digite um numero: \n");
    scanf("%d", &numero);

    for(n = 1; n <= numero; n++){
        printf("%d\n", n);
    }

    return 0;
}