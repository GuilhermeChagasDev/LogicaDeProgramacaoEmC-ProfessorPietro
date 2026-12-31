#include <stdio.h>

int potencia(int n, int y){
    if(y == 0){
        return 1;
    }else{
        return n * potencia(n, y - 1);
    }
}

int main(){
    int base, expo;

    printf("Digite um numero para a base: ");
    scanf("%d", &base);
    printf("Digite um numero para o expoente: ");
    scanf("%d", &expo);
    
    printf("%d elevado a %d = %d\n", base, expo, potencia(base, expo));
    return 0;
}