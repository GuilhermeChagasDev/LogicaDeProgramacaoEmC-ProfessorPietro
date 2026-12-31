#include <stdio.h>

int main(){

    int n, *p;

    printf("Digite um numero:\n");
    scanf("%d", &n);

    printf("Valor inicial de n = %d\n", n);

    p = &n;

    *p = *p * 3;

    printf("O valor de n * 3 = %d\n", *p);
    printf("Valor final de n = %d == valor final de *p = %d\n", n, *p);

}