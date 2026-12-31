#include <stdio.h>

int main(){

    int n, numero, mult;

    printf("Digite um numero: \n");
    scanf("%d", &numero);

    for(n = 1; n <= 10; n++){
        mult = n * numero;
        printf("%d x %d = %d\n", n, numero, mult);
    }

    return 0;
}