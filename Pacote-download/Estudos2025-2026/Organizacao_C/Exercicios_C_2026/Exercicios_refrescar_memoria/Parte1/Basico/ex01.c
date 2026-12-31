#include <stdio.h>

int main(){

    int idade;
    char nome [30];

    printf("Digite seu nome:\n");
    scanf("%s", nome);

    printf("Digite sua idade:\n");
    scanf("%d", &idade);

    printf("Meu nome eh %s e tenho %d anos de idade.", nome, idade);

    return 0;
}