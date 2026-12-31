#include <stdio.h>

int main(){

    int i, achou = 0, numero[10], numero2;

    for(i=0; i<10; i++){
        printf("Digite um numero:  \n");
        scanf("%d", &numero[i]);
    }

    printf("Digite outro numero: \n");
    scanf("%d", &numero2);

    for(i=0; i<10; i++){
        if(numero2 == numero[i]){
            achou = 1;
        }
    }

    if(achou == 1){
        printf("O valor de %d foi encontrado!\n", numero2);
    }else{
        printf("O valor de %d nao foi encontrado!\n", numero2);
    }

    return 0;
}