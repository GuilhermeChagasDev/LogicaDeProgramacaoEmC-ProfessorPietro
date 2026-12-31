#include <stdio.h>

int main(){

    int n = 10;
    int *p = &n;
    int **ptr = &p;

    printf("Valor da variavel: %d\n", n);
    printf("Endereco da variavel: %p\n", (void *)&n);
    printf("Endereco armazenado no primeiro ponteiro: %p\n", (void *)p);
    printf("Endereco do primeiro ponteiro: %p\n", (void *)&p);
    printf("Endereco armazenado no ponteiro para ponteiro: %p\n", (void *)ptr);
    printf("Valor da variavel acessado atraves do primeiro ponteiro: %d\n", *p);
    printf("Valor da variavel acessado atraves do ponteiro para ponteiro: %d\n", **ptr);

    return 0;
}