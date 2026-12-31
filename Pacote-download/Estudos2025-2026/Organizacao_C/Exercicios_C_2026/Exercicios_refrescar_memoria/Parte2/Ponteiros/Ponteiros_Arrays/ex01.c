#include <stdio.h>

int main(){

    int n[5] = {10, 20, 30, 40, 50};
    int *p;

    p = n;

    printf("Endereco representado pelo nome do vetor: %p\n", (void *)n);
    printf("Endereco do primeiro elemento do vetor: %p\n", (void *)&n[0]);
    printf("Valor do primeiro elemento usando a notacao comum do vetor: %d\n", n[0]);
    printf("Valor do primeiro elemento utilizando ponteiro: %d\n", *p);

    return 0;
}