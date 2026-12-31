#include <stdio.h>

int par_ou_impar(int n){
    if(n % 2 == 0){
        return 1;
    }else{
        return 0;
    }
}

int main(){

    int f, n;

    printf("Digite um numero:\n");
    scanf("%d", &n);

    f = par_ou_impar(n);

    if(f == 0){
        printf("%d eh impar\n", n);
    }else{
        printf("%d eh par\n", n);
    }

    return 0;
}