#include <stdio.h>

int main(){

    int n[10], contador = 0;

    for(int i=0; i<10; i++){
        printf("Digite um valor:\n");
        scanf("%d", &n[i]);

        if(n[i] % 2 == 0){
            contador++;
        }
    }

    /*for(int i=0; i<10; i++){
        if(n[i] % 2 == 0){
            contador++;
        }
    }*/

    printf("Quantidade de pares: %d\n", contador);

    return 0;
}