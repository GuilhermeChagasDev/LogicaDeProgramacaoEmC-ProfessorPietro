#include <stdio.h>
#include <string.h>

#define N 50

int main(){

    char nome[N], cidade[N];

    printf("Digite seu nome:\n");
    scanf("%s", nome);
    printf("Digite sua cidade:\n");
    scanf("%s", cidade);

    strcat(nome, " mora em ");
    strcat(nome, cidade);
    strcat(nome, ".");

    printf("%s", nome);

    return 0;
}