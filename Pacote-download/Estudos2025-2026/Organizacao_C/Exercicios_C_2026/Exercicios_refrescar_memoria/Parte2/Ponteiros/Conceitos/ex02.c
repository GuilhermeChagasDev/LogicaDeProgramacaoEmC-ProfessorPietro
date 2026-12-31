#include <stdio.h>

int main(){

    float n = 10, *p;

    p = &n;

    printf("Valor original da variavel: %.2f\n", n);
    printf("Endereco da variavel: %p\n", (void *)&n);
    printf("Endereco armazenado no ponteiro: %p\n", (void *)p);
    printf("Valor acessado por meio do ponteiro: %.2f\n", *p);

    return 0;
}