#include <stdio.h>

int main(){

    int a = 10, b = 20, c = 5;
    int soma, subt, mult;
    float media;

    soma = a + b;
    subt = b - c;
    mult = a * c;
    media = (float)(a + b + c) / 3;

    printf("%d + %d = %d\n", a, b, soma);
    printf("%d - %d = %d\n", b, c, subt);
    printf("%d * %d = %d\n", a, c, mult);
    printf("A media de %d, %d e %d = %.2f\n", a, b, c, media);

    return 0;
}