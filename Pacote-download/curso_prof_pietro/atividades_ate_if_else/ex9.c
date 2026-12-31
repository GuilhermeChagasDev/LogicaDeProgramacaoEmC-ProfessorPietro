#include <stdio.h>

int main(){

    float peso, altura, imc;

    printf("Digite seu peso: \n");
    scanf("%f", &peso);
    printf("Digite sua altura: \n");
    scanf("%f", &altura);

    imc = peso /(altura * altura);

    printf("Com peso: %.2f e altura: %.2f seu IMC = %.2f\n", peso, altura, imc);

    return 0;
}