#include <stdio.h>

float media(float n1, float n2, float n3){
    return (n1 + n2 + n3) / 3;
}

int main(){

    float m, n1, n2, n3;

    printf("Digite um primeiro numero:\n");
    scanf("%f", &n1);
    printf("Digite um segundo numero:\n");
    scanf("%f", &n2);
    printf("Digite um terceiro numero:\n");
    scanf("%f", &n3);

    m = media(n1, n2, n3);

    printf("A media entre %.2f, %.2f e %.2f = %.2f\n", n1, n2, n3, m);

    return 0;
}