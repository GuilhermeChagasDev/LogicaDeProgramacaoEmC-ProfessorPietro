#include <stdio.h>

int main(){

    int n1;
    float float_n1;
    double double_n1;

    printf("Digite um numero inteiro: \n");
    scanf("%d", &n1);

    float_n1 = n1;
    double_n1 = n1;

    printf("O numero inteiro digitado foi: %d\n", n1);
    printf("O numero %d em float fica: %f\n", n1, float_n1);
    printf("O numero %d em double fica %f\n", n1, double_n1);

    return 0;
}