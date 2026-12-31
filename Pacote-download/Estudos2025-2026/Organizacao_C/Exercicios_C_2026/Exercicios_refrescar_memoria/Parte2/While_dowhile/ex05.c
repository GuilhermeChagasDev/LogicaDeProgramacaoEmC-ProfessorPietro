#include <stdio.h>

int main(){

    int n;

    do{
        printf("Digite um numero de 1 a 10:\n");
        scanf("%d", &n);
        
        if(n < 1 || n > 10 ){
            printf("Valor Invalido!\n");
        }
        
    }while(n < 1 || n > 10);

    printf("Numero aceito!\n");

    return 0;
}