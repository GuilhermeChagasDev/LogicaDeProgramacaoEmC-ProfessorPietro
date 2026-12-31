#include <stdio.h>

int main(){
    int n1, n2, operacao, adic, sub, mult, div;

    printf("Digite um numero:\n");
    scanf("%d", &n1);

    printf("Digite um segundo numero:\n");
    scanf("%d", &n2);

    adic = n1 + n2;
    sub = n1 - n2;
    mult = n1 * n2;
    div = n1 / n2;

    printf("Qual operacao voce deseja realizar(1 - adic), (2 - sub), (3 - mult), (4 - div)?\n");
    scanf("%d", &operacao);

    switch(operacao){
        case 1:{
            printf("Resultado: %d + %d = %d", n1, n2, adic);
            break;
        }
        case 2:{
            printf("Resultado: %d - %d = %d", n1, n2, sub);
            break;
        }
        case 3:{
            printf("Resultado: %d * %d = %d", n1, n2, mult);
            break;
        }
        case 4:{
            printf("Resultado: %d / %d = %d", n1, n2, div);
            break;
        }
        default:{
            printf("Operacao invalida!\n");
        }
    }

    return 0;
}