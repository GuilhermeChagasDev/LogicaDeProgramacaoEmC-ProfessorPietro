#include <stdio.h>

int ehPrimo(int n){

    int i;

    if(n <= 1 ){
        return 0;
    }else if(n % 2 == 0 && n != 2){
        return 0;
    }

    for(i=3; i<n; i++){
        if(n % i == 0){
            return 0;
        }
    }
    return 1;
}

int main(){

    int num, chamar_funcao;

    printf("Digite um numero: \n");
    scanf("%d", &num);

    chamar_funcao = ehPrimo(num);

    if(chamar_funcao == 1){
        printf("%d eh primo.\n", num);
    }else if(chamar_funcao == 0){
        printf("%d nao eh primo.\n", num);
    }

}