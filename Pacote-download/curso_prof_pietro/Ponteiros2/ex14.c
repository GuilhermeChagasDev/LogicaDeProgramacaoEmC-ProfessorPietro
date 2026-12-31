#include <stdio.h>

int main(){

    int n = 50, *p;

    printf("O valor inicial de n = %d\n", n);

    p = &n;

    *p = *p + 20;

    printf("O valor de n apos ser somado 20 = %d\n", *p);
    printf("O valor final de n(%d) == valor final de *p(%d)\n", n, *p);

}