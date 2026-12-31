#include <stdio.h>

int main(){

    int n[10], menor;

    for(int i=0; i<10; i++){
        printf("Digite um numero:\n");
        scanf("%d", &n[i]);
    }

    menor = n[0];

    for(int i=0; i<10; i++){
        if(n[i] < menor){
            menor = n[i];
        }
    }

    printf("Menor valor: %d\n", menor);

    return 0;
}