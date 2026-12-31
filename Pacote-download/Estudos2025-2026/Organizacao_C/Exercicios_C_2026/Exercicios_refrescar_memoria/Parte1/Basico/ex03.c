#include <stdio.h>

int main(){

    int n1;

    printf("Digite um numero: \n");
    scanf("%d", &n1);

    printf("Seu Antecessor eh: %d\n", n1 - 1);
    printf("Seu Sucessor eh: %d\n", n1 + 1);

    return 0;
}