#include <stdio.h>

int main(){

    int num = 22;
    void *p;

    p = &num;

    printf("Valor inicial de num = %d\n", num);

    *(int*)p = *(int*)p * 2;

    printf("O valor de num x 2 = %d\n", *(int*)p);

    return 0;
}