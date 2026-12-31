#include <stdio.h>

int main(){

    int n = 10, *p;

    p = &n;

    printf("Valor inicial da variavel: %d\n", n);
    printf("Valor acessado pelo ponteiro: %d\n", *p);

    *p = 20;

    printf("Valor final da variavel: %d\n", n);
    printf("Valor acessado pelo ponteiro: %d\n", *p);

    return 0;
}