#include <stdio.h>

int main(){

    int n, somador = 0;

    do{
        printf("Digite um numero:\n");
        scanf("%d", &n);
        
        somador += n;

    } while(n != 0);

    printf("Soma dos numero digitados: %d\n", somador);

    return 0;
}