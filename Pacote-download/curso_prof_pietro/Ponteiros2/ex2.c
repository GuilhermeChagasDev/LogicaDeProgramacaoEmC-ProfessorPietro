#include <stdio.h>

int main(){

    int n, *ponteiro_para_n;

    printf("Digite um numero:\n");
    scanf("%d", &n);

    printf("Valor inicial de n = %d\n", n);

    ponteiro_para_n = &n;

    *ponteiro_para_n = *ponteiro_para_n + 10;

    printf("Valor de n alterado via variavel: %d\n", n);
    printf("Valor de n alterado via ponteiro: %d\n", *ponteiro_para_n);

}