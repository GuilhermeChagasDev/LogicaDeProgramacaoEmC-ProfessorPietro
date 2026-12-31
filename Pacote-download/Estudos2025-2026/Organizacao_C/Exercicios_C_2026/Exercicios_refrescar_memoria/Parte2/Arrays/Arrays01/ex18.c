#include <stdio.h>

int main(){

    int n[10], verificacao, repetido = 0;

    for(int i=0; i<10; i++){
        printf("Digite um numero:\n");
        scanf("%d", &n[i]);
    }

    for(int i=0; i<10; i++){
        for(int j= i+1; j<10; j++){
            if(n[i] == n[j]){
                repetido = 1;
                break;
            }
        }
        
        if(repetido == 1){
            break;
        }
    }

    if(repetido == 1){
        printf("Existem elementos repetidos.\n");
    }else{
        printf("Nao existem elementos repetidos\n");
    }

    return 0;
}