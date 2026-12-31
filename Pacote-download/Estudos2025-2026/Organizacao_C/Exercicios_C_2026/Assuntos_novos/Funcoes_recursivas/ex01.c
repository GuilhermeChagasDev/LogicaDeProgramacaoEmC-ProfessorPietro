#include <stdio.h>

void imprimirv1(int n){
    if(n == 0){
        printf("%d ", n);
    }else{
        printf("%d ", n);
        imprimirv1(n -1);
    }
}

void imprimirv2(int n){
    if(n == 0){
        printf("%d ", n);
    }else{
        imprimirv2(n - 1);
        printf("%d ", n);
    }
}


int main(){
    int n1;

    printf("Digite um numero:\n");
    scanf("%d", &n1);

    printf("Funcao 1: ");
    imprimirv1(n1);

    printf("\nFuncao 2: ");
    imprimirv2(n1);
    printf("\n");

    return 0;
}