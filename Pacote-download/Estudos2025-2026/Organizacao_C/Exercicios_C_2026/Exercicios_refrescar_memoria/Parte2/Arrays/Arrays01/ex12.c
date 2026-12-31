#include <stdio.h>

int main(){

    int n[10], maior, posicao;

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

    for(int i=0; i<10; i++){
        if(maior == n[i]){
            posicao = i;
            break;
        }
    }

    printf("Maior valor: %d\n", maior);
    printf("Primeira posicao: %d\n", posicao);

    return 0;
}