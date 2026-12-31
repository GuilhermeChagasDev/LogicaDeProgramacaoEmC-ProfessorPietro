#include <stdio.h>

int main(){

    int n1, n2;
    char operacao;

    printf("Digite um numero:\n");
    scanf("%d" , &n1);
    printf("Digite um segundo numero:\n");
    scanf("%d", &n2);
    printf("Digite a operacao que deseja realizar:\n");
    scanf(" %c", &operacao);

    /*if(operacao == '+'){
        printf("%d + %d = %d\n", n1, n2, (n1 + n2));
    }else if(operacao == '-'){
        printf("%d - %d = %d\n", n1, n2, (n1 - n2));
    }else if(operacao == '*'){
        printf("%d * %d = %d\n", n1, n2, (n1 * n2));
    }else if(operacao == '/'){
        printf("%d / %d = %d\n", n1, n2, (n1 / n2));
    }else{
        printf("Operacao Invalida!\n");
    }*/

    switch(operacao){
        case '+':{
            printf("%d + %d = %d\n", n1, n2, (n1 + n2));
            break;
        }
        case '-':{
            printf("%d - %d = %d\n", n1, n2, (n1 - n2));
            break;
        }
        case '*':{
            printf("%d X %d = %d\n", n1, n2, (n1 * n2));
            break;
        }
        case '/':{
            printf("%d / %d = %d\n", n1, n2, (n1 / n2));
            break;
        }
        default:{
            printf("Operacao invalida!\n");
        }
        
    }

    return 0;
}