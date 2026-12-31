#include <stdio.h>

int main(){

    int n;

    printf("Digite um numero:\n");
    scanf("%d", &n);

    if(n > 0 && n % 2 == 0){
        printf("%d eh positivo e par\n", n);
    }else if(n > 0 && n % 2 != 0){
        printf("%d eh positivo e impar\n", n);
    }else{
        printf("%d eh negativo\n", n);
    }

    return 0;
}