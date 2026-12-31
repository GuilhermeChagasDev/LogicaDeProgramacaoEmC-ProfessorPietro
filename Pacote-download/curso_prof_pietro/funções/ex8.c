#include <stdio.h>

int maior(int a, int b){

    if(a > b){
        return a;
    }else{
        return b;
    }
}

int main(){

    int n1, n2, maior_numero;

    printf("Digite um numero: \n");
    scanf("%d", &n1);
    printf("Digite outro numero: \n");
    scanf("%d", &n2);

    maior_numero = maior(n1, n2);

    printf("O maior numero entre %d e %d  eh:  %d\n", n1, n2, maior_numero);
    
}