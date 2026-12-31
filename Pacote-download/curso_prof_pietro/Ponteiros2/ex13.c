#include <stdio.h>

int main(){

    int n, *p;

    printf("Digite um numero:\n");
    scanf("%d", &n);

    printf("Valor inicial de n = %d\n", n);

    p = &n;

    *p = - *p;

    printf("O valor de n negativo = %d\n", *p);
    printf("O valor final de n(%d) == valor final de *p(%d)\n", n, *p);


}