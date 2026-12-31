#include <stdio.h>

int ehPar(int n){
    if(n % 2 == 0){
        return 1;
    }else{
        return 0;
    }
}

int main(){

    int n1, verificador; 

    printf("Digite um numero: \n");
    scanf("%d", &n1);

    verificador = ehPar(n1);

    if(verificador == 1){
        printf("O numero digitado %d eh par.\n", n1);
    }else{
        printf("O numero digitado %d eh impar.\n", n1);
    }

}