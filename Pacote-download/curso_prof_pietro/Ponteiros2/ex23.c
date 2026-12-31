#include <stdio.h>

int main(){

    int num = 10, *p, **p_para_alterar;

    p = &num;
    p_para_alterar = &p;

    printf("O valor inicial de num = %d\n", num);
    printf("O valor inicial de num via *p = %d\n", *p);
    printf("O valor inicial de num via **p_para_alterar = %d\n", **p_para_alterar);

    **p_para_alterar = *p * 2;

    printf("O valor atual de num = %d\n", num);
    printf("O valor atual de num via *p = %d\n", *p);
    printf("O valor atual de num via **p_para_alterar = %d\n", **p_para_alterar);


    return 0;
}