#include <stdio.h>

int main(){

    int n, *p;

    printf("Digite um numero:\n");
    scanf("%d", &n);

    printf("Valor inicial de n = %d\n", n);

    p = &n;

    *p = *p + 8;

    printf("O valor de n somado com 8 via ponteiro: %d\n", *p);

    *p = *p - 3;

    printf("O valor de n subtraido 3 via ponteiro: %d\n", *p);

    printf("O valor final de n(%d) == valor final de *p(%d)\n", n, *p);

}