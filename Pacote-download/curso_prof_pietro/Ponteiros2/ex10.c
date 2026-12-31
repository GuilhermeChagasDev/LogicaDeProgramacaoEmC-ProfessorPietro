#include <stdio.h>

int main(){

    int n, *p;

    printf("Digite um numero:\n");
    scanf("%d", &n);

    printf("Valor inicial de n = %d\n", n);

    p = &n;

    *p = *p - 7;

    printf("O valor de n subtraindo 7 via ponteiro = %d\n", *p);
    printf("O valor de n(%d) ==  valor de *p(%d)\n", n, *p);

}