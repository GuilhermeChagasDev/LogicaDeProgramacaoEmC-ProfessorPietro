#include <stdio.h>

int main(){

    int n1 = 10, n2 = 20, *p;

    p = &n1;

    printf("-----------PRIMEIRA PARTE----------\n");
    printf("Endereco armazenado no ponteiro: %p\n", (void *)p);
    printf("Valor acessado pelo ponteiro: %d\n", *p);

    p = &n2;

    printf("----------SEGUNDA PARTE----------\n");
    printf("Endereco armazenado no ponteiro: %p\n", (void *)p);
    printf("Valor acessado pelo ponteiro: %d\n", *p);

    return 0;
}