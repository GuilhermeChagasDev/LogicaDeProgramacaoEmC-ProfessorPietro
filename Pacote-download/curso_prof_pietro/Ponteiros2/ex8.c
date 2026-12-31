#include <stdio.h>

int main(){

    int x = 10, *p_para_x;

    printf("Valor inicial de x = %d\n", x);

    p_para_x = &x;

    *p_para_x = *p_para_x + 1;

    printf("Valor de x apos ser somado + 1 = %d\n", *p_para_x);

}