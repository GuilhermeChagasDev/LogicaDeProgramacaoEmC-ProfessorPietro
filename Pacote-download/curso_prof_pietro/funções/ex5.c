#include <stdio.h>

int quadrado(int n){
    return n * n;
}

int main(){

    int num, quadrado_num;

    printf("Digite um numero: \n");
    scanf("%d", &num);

    quadrado_num = quadrado(num);

    printf("O quadrado de %d  = %d\n", num, quadrado_num);

}