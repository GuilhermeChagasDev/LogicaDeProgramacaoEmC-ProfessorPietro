#include <stdio.h>

int main(){

    int n, *p;

    p = &n;

    printf("\n----------PRIMEIRA PARTE----------\n");
    printf("Endereco da variavel: %p\n", (void *)&n);
    printf("Endereco inicialmente armazenado no ponteiro: %p\n", (void *)p);

    p++;

    printf("\n----------POS INCREMENTO----------\n");
    printf("Endereco da variavel: %p\n", (void *)&n);
    printf("Endereco inicialmente armazenado no ponteiro: %p\n", (void *)p);

    return 0;
}