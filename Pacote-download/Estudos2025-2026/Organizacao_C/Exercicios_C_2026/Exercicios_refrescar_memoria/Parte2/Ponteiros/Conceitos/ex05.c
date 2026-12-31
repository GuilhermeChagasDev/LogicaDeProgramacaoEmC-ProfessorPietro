#include <stdio.h>

int main(){

    int n = 10, *p1, *p2;

    p1 = &n;
    p2 = &n;

    printf("\n----------PRIMEIRA PARTE----------\n");
    printf("Valor da variavel: %d\n", n);
    printf("Endereco da variavel: %p\n", (void *)&n);
    printf("Endereco armazenado no primeiro ponteiro: %p\n", (void *)p1);
    printf("Endereco armazenado no segundo ponteiro: %p\n", (void *)p2);
    printf("Valor acessado pelo primeiro ponteiro: %d\n", *p1);
    printf("Valor acessado pelo segundo ponteiro: %d\n", *p2);
    printf("Endereco do proprio primeiro ponteiro: %p\n", (void *)&p1);
    printf("Endereco do proprio segundo ponteiro: %p\n", (void *)&p2);

    *p1 = 20;

    printf("\n----------SEGUNDA PARTE----------\n");
    printf("Valor da variavel: %d\n", n);
    printf("Endereco da variavel: %p\n", (void *)&n);
    printf("Endereco armazenado no primeiro ponteiro: %p\n", (void *)p1);
    printf("Endereco armazenado no segundo ponteiro: %p\n", (void *)p2);
    printf("Valor acessado pelo primeiro ponteiro: %d\n", *p1);
    printf("Valor acessado pelo segundo ponteiro: %d\n", *p2);
    printf("Endereco do proprio primeiro ponteiro: %p\n", (void *)&p1);
    printf("Endereco do proprio segundo ponteiro: %p\n", (void *)&p2);

    return 0;
}