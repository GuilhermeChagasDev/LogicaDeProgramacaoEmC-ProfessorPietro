#include <stdio.h>

int main(){

    int celsius;
    float fahrenheit;

    printf("Digite a temperatura em Celsius: \n");
    scanf("%d", &celsius);

    fahrenheit = (celsius * 1.8) + 32;

    printf("Em fahrenheit eh: %.1f graus\n", fahrenheit);

    return 0;
}