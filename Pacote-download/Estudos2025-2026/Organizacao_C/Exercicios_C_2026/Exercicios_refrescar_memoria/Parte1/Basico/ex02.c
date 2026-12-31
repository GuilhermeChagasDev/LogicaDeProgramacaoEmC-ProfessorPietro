#include <stdio.h>

int main(){

    int n1, n2, soma, sub, mult;

    printf("Digite um numero: \n");
    scanf("%d", &n1);

    printf("Digite um segundo numero: \n");
    scanf("%d", &n2);

    soma = n1 + n2;
    sub = n1 - n2;
    mult = n1 * n2;

    printf("A soma de %d + %d = %d\n", n1, n2, soma);
    printf("A subtracao de %d - %d = %d\n", n1, n2, sub);
    printf("A multiplicacao de %d * %d = %d\n", n1, n2, mult);

    return 0;
}