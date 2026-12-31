#include <stdio.h>

int main(){

    int n, *p;

    printf("Digite um numero: ");
    scanf("%d", &n);

    p = &n;

    printf("Numero digitado: %d\n", n);
    printf("Endereco da variavel: %p\n", (void *)&n);
    printf("Endereco armazenado no ponteiro: %p\n", (void *)p);
    printf("Valor acessado pelo ponteiro: %d\n", *p);

    //BONUS
    printf("Endereco do ponteiro: %p\n", (void *)&p);

    return 0;
}