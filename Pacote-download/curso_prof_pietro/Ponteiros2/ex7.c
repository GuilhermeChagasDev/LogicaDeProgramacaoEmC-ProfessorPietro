#include <stdio.h>

int main(){

    int n = 10, *p_para_n;

    printf("Valor inicial de n = %d\n", n);

    p_para_n = &n;

    *p_para_n = 20;

    printf("Valor de n alterado via ponteiro = %d\n", *p_para_n);
    printf("O endereco de n via ponteiro: %p\n", p_para_n);
    printf("O valor de n(%d) = valor de *p_para_n(%d)\n", n, *p_para_n);
    printf("O valor do endereco de n(%p) = o valor do endereco de p_para_n(%p)\n", &n, p_para_n);

}