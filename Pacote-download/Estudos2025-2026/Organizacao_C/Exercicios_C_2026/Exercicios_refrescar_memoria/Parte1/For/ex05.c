#include <stdio.h>

int main(){
    int n, somador = 0;

    printf("Digite um numero:\n");
    scanf("%d", &n);

    for(int i=1; i<=n; i++){
        somador += i;
    }
    
    printf("Soma: %d\n", somador);

    return 0;
}