#include <stdio.h>

int main(){

    int n[10], maior;

    for(int i=0; i<10; i++){
        printf("Digite um numero:\n");
        scanf("%d", &n[i]);
    }

    maior = n[0];

    for(int i=0; i<10; i++){
        if(n[i] > maior){
            maior = n[i];
        }
    }

    printf("maior valor: %d\n", maior);

    return 0;
}