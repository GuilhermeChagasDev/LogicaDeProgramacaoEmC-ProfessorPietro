#include <stdio.h>

#define N 50

int main(){

    char nome[N];

    printf("Digite seu nome completo:\n");
    fgets(nome, N, stdin);

    printf("Nome digitado %s\n", nome);

    return 0;
}