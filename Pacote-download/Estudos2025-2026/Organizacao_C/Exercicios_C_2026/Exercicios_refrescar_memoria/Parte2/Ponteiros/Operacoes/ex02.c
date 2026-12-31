#include <stdio.h>

int main(){

    int n = 5, *p;

    p = &n;

    printf("\n----------INICIO----------\n");
    printf("Endereco inicialmente armazenado no ponteiro: %p\n", (void *)p);

    p--;

    printf("\n----------APOS DECREMENTO----------\n");
    printf("Endereco armazenado no ponteiro apos decremento: %p\n", (void *)p);
    
    return 0;
}