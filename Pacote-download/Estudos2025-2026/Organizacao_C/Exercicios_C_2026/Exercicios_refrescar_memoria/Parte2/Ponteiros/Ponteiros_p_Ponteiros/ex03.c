#include <stdio.h>

int main(){

    int n1 = 10, n2 = 20;
    int *p = &n1;
    int **ptr = &p;

    printf("Valor acessado inicialmente: %d\n", *p);

    *ptr = &n2;

    printf("Valor acessado depois: %d\n", *p);

    return 0;
}