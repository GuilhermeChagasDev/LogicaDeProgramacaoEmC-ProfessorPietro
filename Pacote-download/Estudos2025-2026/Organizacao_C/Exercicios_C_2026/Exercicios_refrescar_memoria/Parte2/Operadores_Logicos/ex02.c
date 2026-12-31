#include <stdio.h>

int main(){

    int n;

    printf("Digite um numero:\n");
    scanf("%d", &n);

    if(n >= 10 && n <= 50){
        printf("%d esta entre 10 e 50\n", n);
    }else{
        printf("%d nao esta entre 10 e 50\n", n);
    }

    return 0;
}