#include <stdio.h>

int main(){

    int num = 17, *p, **p_para_p;

    p = &num;
    p_para_p = &p;

    printf("O endereco de num = %p\n", &num);
    printf("O valor de p = %p\n", p);
    printf("O valor de p_para_p = %p\n", p_para_p);

    return 0;
}