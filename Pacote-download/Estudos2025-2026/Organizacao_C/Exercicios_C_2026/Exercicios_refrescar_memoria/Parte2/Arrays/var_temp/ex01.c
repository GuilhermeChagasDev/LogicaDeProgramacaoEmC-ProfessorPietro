#include <stdio.h>

int main(){

    int a, b, tmp;

    printf("Digite um numero:\n");
    scanf("%d", &a);
    printf("Digite outro numero:\n");
    scanf("%d", &b);

    printf("Antes da troca:\n");
    printf("a  = %d, b = %d\n", a, b);

    tmp = a;
    a = b;
    b = tmp;

    printf("Depois da troca:\n");
    printf("a  = %d, b = %d\n", a, b);

    return 0;
}