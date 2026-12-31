#include <stdio.h>

int main(){

    int num;
    int *ponteiro_de_num;

    printf("Digite um numero: \n");
    scanf("%d", &num);

    printf("Valor inserido: %d\n", num);

    ponteiro_de_num = &num;

    *ponteiro_de_num = 20;

    printf("O valor final de num = %d\n", num);
    printf("O valor acessado pelo ponteiro: %d\n", *ponteiro_de_num);

}