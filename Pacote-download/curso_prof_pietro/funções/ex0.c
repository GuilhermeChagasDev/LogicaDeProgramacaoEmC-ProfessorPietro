#include <stdio.h>

int soma(int num1, int num2){
    return num1 + num2;
}

int main(){

    int n1, n2, s;

    printf("Digite um numero: \n");
    scanf("%d", &n1);

    printf("Digite outro numero: \n");
    scanf("%d", &n2);

    s = soma(n1, n2);

    printf("\nA soma dos numeros digitados eh: %d\n", s);
    
}