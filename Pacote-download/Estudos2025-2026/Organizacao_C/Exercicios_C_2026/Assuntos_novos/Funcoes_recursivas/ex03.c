#include <stdio.h>

int fat(int n){
    if(n == 0 || n == 1){
        return 1;
    }else{
        return n * fat(n - 1);
    }
}

int main(){
    int n1;

    printf("Digite um numero: ");
    scanf("%d", &n1);

    printf("O fatorial de %d = %d\n", n1, fat(n1));

    return 0;
}