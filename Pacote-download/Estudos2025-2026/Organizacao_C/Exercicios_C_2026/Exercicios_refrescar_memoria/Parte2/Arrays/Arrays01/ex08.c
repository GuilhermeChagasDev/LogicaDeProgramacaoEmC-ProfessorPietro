#include <stdio.h>

int main(){

    int n[10], qtd_positivos = 0, qtd_negativos = 0, qtd_zeros = 0;

    for(int i=0; i<10; i++){
        printf("Digite um numero:\n");
        scanf("%d", &n[i]);

        if(n[i] > 0){
            qtd_positivos++;
        }else if(n[i] < 0){
            qtd_negativos++;
        }else{
            qtd_zeros++;
        }

    }

    printf("Positivos: %d\n", qtd_positivos);
    printf("Negativos: %d\n", qtd_negativos);
    printf("Zeros: %d\n", qtd_zeros);

    return 0;
}