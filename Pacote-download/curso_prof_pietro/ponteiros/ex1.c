#include <stdio.h>

int main(){

    int x;
    int *ponteiro_de_x;

    printf("Digite um numero: \n");
    scanf("%d", &x);

    ponteiro_de_x = &x;

    printf("O valor de X = %d\n", x);
    printf("O valor acessado usando o ponteiro: %d\n", *ponteiro_de_x);
    printf("O endereco de X = %p\n", &x);
    printf("O endereco armazenado no ponteiro: %p\n", ponteiro_de_x);

}