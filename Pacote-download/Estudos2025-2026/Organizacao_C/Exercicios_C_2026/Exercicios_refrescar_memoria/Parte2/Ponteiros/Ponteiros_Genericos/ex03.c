#include <stdio.h>

int main(){

    int n1 = 10;
    float n2 = 5.0;
    void *p;

    printf("\n----------PONTEIRO PARA INT----------\n");
    printf("Valor de int = %d\n", n1);
    
    p = &n1;
    *(int *)p = n1 * 2;

    printf("Valor de int dobrado atraves do ponteiro: %d\n", *(int *)p);

    printf("\n----------PONTEIRO PARA FLOAT----------\n");
    printf("Valor de float = %.2f\n", n2);
    
    p = &n2;
    *(float *)p = n2 * 2;

    printf("Valor de float dobrado atraves do ponteiro: %.2f\n", *(float *)p);

    printf("\n----------VARIAVEIS APOS ALTERACOES----------\n");
    printf("int = %d\n", n1);
    printf("float = %.2f\n", n2);

    return 0;
}