#include <stdio.h>

int maior(int n1, int n2){
    if(n1 > n2){
        return n1;
    }else{
        return n2;
    }
}

int main(){

    int m, n1, n2;

    printf("Digite um primeiro numero:\n");
    scanf("%d", &n1);
    printf("Digite um segundo numero:\n");
    scanf("%d", &n2);

    m = maior(n1, n2);

    printf("O maior numero entre %d e %d eh %d\n", n1, n2, m);

    return 0;
}