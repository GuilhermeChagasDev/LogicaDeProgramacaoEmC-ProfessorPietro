#include <stdio.h>

int main(){

    int n1;

    printf("Digite um numero:\n");
    scanf("%d", &n1);

    if(n1 > 0){
        printf("O numero digitado eh Positivo\n");
    }else if(n1 < 0){
        printf("O numero digitado eh Negativo\n");
    }else{
        printf("O numero digitado eh Zero\n");
    }

    return 0;
}