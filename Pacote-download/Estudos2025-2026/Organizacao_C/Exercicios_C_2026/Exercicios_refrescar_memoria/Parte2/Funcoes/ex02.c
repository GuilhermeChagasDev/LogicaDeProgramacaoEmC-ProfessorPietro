#include <stdio.h>

void mostrar_numero(int n){
    printf("O numero digitado foi: %d\n", n);
}

int main(){

    int n;

    printf("Digite um numero:\n");
    scanf("%d", &n);

    mostrar_numero(n);

    return 0;
}