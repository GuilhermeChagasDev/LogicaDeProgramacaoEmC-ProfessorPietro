#include <stdio.h>

int main(){

    int n[10], somador = 0;

    for(int i=0; i<10; i++){
        printf("Digite um numero:\n");
        scanf("%d", &n[i]);

        if(n[i] % 2 == 0){
            somador += n[i];
        }
    }

    printf("Soma dos pares: %d\n", somador);

    return 0;
}