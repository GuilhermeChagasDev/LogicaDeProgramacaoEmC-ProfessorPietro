#include <stdio.h>

int main(){

    int n;

    printf("Digite um numero:\n");
    scanf("%d", &n);

    if(n < 20 || n > 80){
        printf("%d esta fora do intervalo de 20 a 80\n", n);
    }else{
        printf("%d esta dentro do intervalo de 20 e 80\n", n);
    }

    return 0;
}