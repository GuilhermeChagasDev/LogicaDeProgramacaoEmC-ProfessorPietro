#include <stdio.h>

#define N 50

int main(){

    char nome[N];

    printf("Digite seu nome:\n");
    scanf("%s", nome);

    printf("Olá, %s! Seja bem-vindo.", nome);

    return 0;
}