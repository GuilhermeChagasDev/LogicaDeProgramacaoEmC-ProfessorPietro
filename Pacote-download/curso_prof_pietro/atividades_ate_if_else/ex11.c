#include <stdio.h>

int main(){

    float C, F;

    printf("Digite uma temperatura em Celsius: \n");
    scanf("%f", &C);

    F = C * 1.8 + 32;

    printf("Sua temperatura de %.2f Celsius em fahrenheit = %.2f\n", C, F);

    return 0;
}