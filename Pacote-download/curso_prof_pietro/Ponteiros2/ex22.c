#include <stdio.h>

int main(){

    int num = 22, *p_para_num, **p_para_p_num;

    printf("O valor de num = %d\n", num);

    p_para_num = &num;

    printf("O valor num via p_para_num = %d\n", *p_para_num);

    p_para_p_num = &p_para_num;

    printf("O valor de num via ponteiro p_para_p_num apontado para p_para_num = %d\n", **p_para_p_num);

    return 0;
}