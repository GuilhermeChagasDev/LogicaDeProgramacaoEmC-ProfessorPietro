#include <stdio.h>

int main(){

    int n1, n2, soma, sub, mult;
    float div;

    printf("Digite um numero: \n");
    scanf("%d", &n1);
    printf("Digite um segundo numero: \n");
    scanf("%d", &n2);

    soma = n1 + n2;
    sub = n1 - n2;
    mult = n1 * n2;
    div = (float)n1 / n2;

    printf("A soma entre %d e %d eh: %d\n",n1, n2, soma);
    printf("A subtracao de %d por %d eh: %d\n",n1, n2, sub);
    printf("A multiplicacao de %d por %d eh: %d\n",n1, n2, mult);
    printf("A divisao de %d por %d eh: %f\n",n1, n2, div);

    return 0;
}