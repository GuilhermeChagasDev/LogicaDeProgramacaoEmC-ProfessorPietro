#include <stdio.h>

int main(){

    int n[8], somador = 0;

    for(int i=0; i<8; i++){
        printf("Digite um numero:\n");
        scanf("%d", &n[i]);
        somador += n[i];
    }

    printf("Soma: %d\n", somador);

    return 0;
}