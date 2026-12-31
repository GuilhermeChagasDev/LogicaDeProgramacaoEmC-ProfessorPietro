#include <stdio.h>

int dobro(int n){

    return n * 2;
}

int main(){

    int n, n2;

    printf("Digite um numero:\n");
    scanf("%d", &n);

    n2 = dobro(n);

    printf("O dobro do %d que foi digitado = %d\n", n, n2);

    return 0;
}