#include <stdio.h>

int main(){

    int n1, n2, operacao;

    printf("Digite um numero: \n");
    scanf("%d", &n1);
    printf("Digite um segundo numero: \n");
    scanf("%d", &n2);
    printf("Qual operacao voce deseja realizar?(adic(1), subt(2), mult(3), div(4)) \n");
    scanf("%d", &operacao);

    if(operacao == 1){
        int adic = n1 + n2;
        printf("%d + %d = %d\n", n1, n2, adic);
    }else if(operacao == 2){
        int subt = n1 - n2;
        printf("%d - %d = %d\n", n1, n2, subt);
    }else if(operacao == 3){
        int mult = n1 * n2;
        printf("%d x %d = %d\n", n1, n2, mult);
    }else if(operacao == 4){
        int div = n1 / n2;
        printf("%d / %d = %d\n", n1, n2, div);
    }else{
        printf("Operacao invalida!\n");
    }

    return 0;
}