#include <stdio.h>

int main(){

    int n1, n2, temp;

    printf("Digite um numero: \n");
    scanf("%d", &n1);
    printf("Digite um segundo numero: \n");
    scanf("%d", &n2);

    printf("O primeiro numero eh: %d\n", n1);
    printf("O segundo numero eh: %d\n", n2);

    temp = n1;
    n1 = n2;
    n2 = temp;


    printf("O primeiro numero agora eh: %d\n", n1);
    printf("O segundo numero agora eh:  %d\n", n2);

    return 0;
}