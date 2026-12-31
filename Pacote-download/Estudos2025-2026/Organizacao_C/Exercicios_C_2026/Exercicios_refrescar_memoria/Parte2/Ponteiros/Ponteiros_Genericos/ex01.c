#include <stdio.h>

int main(){
    int n = 10;
    void *p;

    p = &n;

    printf("Endereco da variavel: %p\n", (void *)&n);
    printf("Endereco armazenado no ponteiro generico: %p\n", (void *)p);
    
    printf("Valor da variavel atraves do ponteiro: %d\n", *(int *)p);

    return 0;
}