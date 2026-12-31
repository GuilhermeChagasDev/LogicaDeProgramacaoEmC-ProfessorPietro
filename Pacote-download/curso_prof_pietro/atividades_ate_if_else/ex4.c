#include <stdio.h>

int main(){

    char nome[50];
    int idade;
    float altura;

    printf("Digite seu nome: \n");
    scanf("%s", nome);
    printf("Digite sua idade: \n");
    scanf("%d", &idade);
    printf("Digite sua altura: \n");
    scanf("%f", &altura);

    printf("Seu nome eh: %s\n", nome);
    printf("Sua idade eh: %d\n", idade);
    printf("Sua altura eh: %.2f\n", altura);

    return 0;
}