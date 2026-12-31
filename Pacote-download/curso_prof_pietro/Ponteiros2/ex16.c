#include <stdio.h>

int main(){

    int n, *p;

    printf("Digite um numero: \n");
    scanf("%d", &n);

    printf("O valor inicial de n = %d\n", n);

    p = &n;

    if(*p > 0){
        *p = *p * 2;
    }else{
        *p = (-1) * *p;
    }

    printf("O valor final de *p apos o condicional = %d\n", *p);
    printf("O valor de n(%d) == O valor de *p(%d)\n", n, *p);

    return 0;
}