#include <stdio.h>

int main(){

    int n1;

    printf("Digite um numero: \n");
    scanf("%d", &n1);

    if (n1 % 2 == 0){
        printf("Este numero eh par!\n");
    }else{
        printf("Este numero eh impar!\n");
    }
    
    return 0;
}