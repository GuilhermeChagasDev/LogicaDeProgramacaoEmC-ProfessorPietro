#include <stdio.h>

int main(){

    int n1 = 10;
    float n2 = 5.0;
    char c = 'G';
    void *p;

    p = &n1;
    printf("\n----------PONTEIRO PARA INT----------\n");
    printf("Endereco armazenado: %p\n", (void *)p);
    printf("Valor acessado atraves do ponteiro generico: %d\n", *(int *)p);

    p = &n2;
    printf("\n----------PONTEIRO PARA FLOAT----------\n");
    printf("Endereco armazenado: %p\n", (void *)p);
    printf("Valor acessado atraves do ponteiro generico: %.2f\n", *(float *)p);

    p = &c;
    printf("\n----------PONTEIRO PARA CHAR----------\n");
    printf("Endereco armazenado: %p\n", (void *)p);
    printf("Valor acessado atraves do ponteiro generico: %c\n", *(char *)p);

    return 0;
}