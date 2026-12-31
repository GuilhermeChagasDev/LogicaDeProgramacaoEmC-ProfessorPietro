#include <stdio.h>

int main(){

    int n, *ptr_para_n;

    printf("Digite um numero positivo:\n");
    scanf("%d", &n);

    printf("Valor inicial de n = %d\n", n);

    ptr_para_n = &n;

    *ptr_para_n = - *ptr_para_n;

    printf("Valor de n apos ser transformado em negativo = %d\n", *ptr_para_n);

}