#include <stdio.h>

int main(){

    int n = 10;
    int *p = &n;
    int **ptr = &p;

    printf("\n----------VALOR INICIAL----------\n");
    printf("Valor da variavel %d\n", n);

    **ptr = 20;

    printf("\n----------APOS ALTERACAO----------\n");
    printf("Valor da variavel: %d\n", n);

    return 0;
}