#include <stdio.h>

int soma(int a, int b){
    return a + b;
}

int main(){

    int n1, n2, som;

    printf("Digite um numero: \n");
    scanf("%d", &n1);

    printf("Digite outro numero: \n");
    scanf("%d", &n2);

    som = soma(n1, n2);

    printf("A soma do %d e %d  = %d\n", n1, n2, som);

}