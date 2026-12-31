#include <stdio.h>

int main(){
    int n, *p;

    printf("Digite um numero:\n");
    scanf("%d", &n);

    printf("Valor inicial de n = %d\n", n);
    
    p = &n;
    *p = *p * 2;

    printf("O valor de n x 2 via ponteiro = %d\n", *p);

    *p = *p - 5;

    printf("O valor de n apos x 2 e - 5 = %d\n", *p);
    printf("O valor de n(%d) == o valor de *p(%d)\n", n, *p);

    return 0;
}