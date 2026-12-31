#include <stdio.h>

#define N 50

int main(){

    char nome[N];

    printf("Digite seu nome completo: \n");
    scanf("%s", nome);

    printf("Nome digitado: %s\n", nome);

    return 0;
}