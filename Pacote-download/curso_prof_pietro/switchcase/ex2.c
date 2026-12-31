#include <stdio.h>

int main(){

    int n1, n2;
    int operacao, adic, subt, mult, div;

    printf("Digite um numero: \n");
    scanf("%d", &n1);
    printf("Digite um segundo numero: \n");
    scanf("%d", &n2);
    printf("Qual operacao voce deseja realizar? adic(1), subt(2), mult(3), div(4)\n");
    scanf("%d", &operacao);

    switch(operacao){
        case 1:
            adic = n1 + n2;
            printf("%d + %d = %d\n", n1, n2, adic);
            break;
        case 2:
            subt = n1 - n2;
            printf("%d - %d = %d\n", n1, n2, subt);
            break;
        case 3: 
            mult = n1 * n2;
            printf("%d x %d = %d\n", n1, n2, mult);
            break;
        case 4:
            div = n1 / n2;
            printf("%d / %d = %d\n", n1, n2, div);
            break;
        default:
            printf("Operacao invalida!\n");
            break;
    }

    return 0;
}