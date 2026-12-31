#include <stdio.h>

int main(){

    int n, *ponteiro_para_n;

    printf("Digite um numero:\n");
    scanf("%d", &n);

    printf("Valor inicial de n = %d\n", n);

    ponteiro_para_n = &n;

    *ponteiro_para_n = *ponteiro_para_n + 5;

    printf("Variavel n apos ser somada (+5) atraves do ponteiro = %d\n", *ponteiro_para_n);

    *ponteiro_para_n = *ponteiro_para_n - 3;

    printf("Variavel n apos ser subtraida (-3) atraves do ponteiro = %d\n", *ponteiro_para_n);

    printf("A Variavel N(%d) termina = *ponteiro_para_n(%d)\n", n, *ponteiro_para_n);
}