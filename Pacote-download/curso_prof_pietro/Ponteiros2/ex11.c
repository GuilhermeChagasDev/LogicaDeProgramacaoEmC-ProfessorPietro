#include <stdio.h>

int main(){

    int a = 5, *p;

    printf("Valor inicial de n = %d\n", a);

    p = &a;

    *p = *p + 4;

    printf("Valor de a somando 4 via ponteiro = %d\n", *p);
    printf("O valor de a(%d) == o valor de *p(%d)\n", a, *p);

}